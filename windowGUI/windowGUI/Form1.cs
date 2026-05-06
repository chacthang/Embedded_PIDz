using System;
using System.Collections.Generic;
using System.ComponentModel;
using System.Data;
using System.Diagnostics;
using System.Drawing;
using System.IO;
using System.IO.Ports;
using System.Linq;
using System.Text;
using System.Threading;
using System.Threading.Tasks;
using System.Windows.Forms;
using System.Xml;
using ZedGraph;
namespace windowGUI
{
    public partial class Form1 : Form
    {
        string draw = "";
        String check=String.Empty ;
        public Form1()
        {
            InitializeComponent();
        }
        
        
        private void zed_Load(object sender, EventArgs e)
        {
            
           
        }

        private void Form1_Load(object sender, EventArgs e)
        {
            //serial
            string[] ports = SerialPort.GetPortNames();
            cboxcomport.Items.AddRange(ports);



            RollingPointPairList listSet = new RollingPointPairList(1000);
            RollingPointPairList listCur = new RollingPointPairList(1000);

            GraphPane pane = zed.GraphPane;
            pane.Title.Text = "PID Control Position/Speed";
            pane.XAxis.Title.Text = "Time, Seconds";
            pane.YAxis.Title.Text = "Position, deg / Speed, rpm";

            // 🔴 Setpoint
            pane.AddCurve("Setpoint", listSet, Color.Red, SymbolType.None);

            // 🔵 Current
            pane.AddCurve("Current", listCur, Color.Blue, SymbolType.None);

            // ===== GRAPH DƯỚI =====
            RollingPointPairList listUdk = new RollingPointPairList(1000);
            GraphPane pane2 = zedGraphControl1.GraphPane;

            pane2.Title.Text = "PWM(Udk)";
            pane2.XAxis.Title.Text = "Time, Seconds";
            pane2.YAxis.Title.Text = "PWM";

            pane2.AddCurve("udk", listUdk, Color.Green, SymbolType.None);

            Tickstart = Environment.TickCount;



        }
        int Tickstart, intMode = 1;
        private void Draw(string setpoint, string current, string udk, bool isPulseMode)
        {
            double intsetpoint = 0;
            double intcurrent = 0;
            double intudk = 0;

            double.TryParse(setpoint, out intsetpoint);
            double.TryParse(current, out intcurrent);
            double.TryParse(udk, out intudk);

            if (zed.GraphPane.CurveList.Count <= 0) return;

            LineItem curve = zed.GraphPane.CurveList[0] as LineItem;   // setpoint
            LineItem curve1 = zed.GraphPane.CurveList[1] as LineItem;  // current
            LineItem curve2 = zedGraphControl1.GraphPane.CurveList[0] as LineItem; // udk

            if (curve == null || curve1 == null || curve2 == null) return;

            IPointListEdit list = curve.Points as IPointListEdit;
            IPointListEdit list1 = curve1.Points as IPointListEdit;
            IPointListEdit list2 = curve2.Points as IPointListEdit;

            if (list == null || list1 == null || list2 == null) return;

            double time = (Environment.TickCount - Tickstart) / 1000.0;

            // ===== SETPOINT =====
            if (isPulseMode)
            {
                // Pulse → vẽ theo thời gian
                list.Add(time, intsetpoint);
            }
            else
            {
                // Setpoint thường → đường thẳng
                list.Clear();
                list.Add(time - 30, intsetpoint);
                list.Add(time, intsetpoint);
            }

            // ===== CURRENT =====
            list1.Add(time, intcurrent);

            // ===== UDK =====
            list2.Add(time, intudk);

            // ===== SCALE X =====
            Scale xScale = zed.GraphPane.XAxis.Scale;

            if (time > xScale.Max - xScale.MajorStep)
            {
                if (intMode == 1)
                {
                    xScale.Max = time + xScale.MajorStep;
                    xScale.Min = xScale.Max - 30.0;
                }
                else
                {
                    xScale.Max = time + xScale.MajorStep;
                    xScale.Min = 0;
                }
            }

            // sync graph dưới
            zedGraphControl1.GraphPane.XAxis.Scale.Min = zed.GraphPane.XAxis.Scale.Min;
            zedGraphControl1.GraphPane.XAxis.Scale.Max = zed.GraphPane.XAxis.Scale.Max;

            // autoscale Y
            zed.GraphPane.YAxis.Scale.MinAuto = true;
            zed.GraphPane.YAxis.Scale.MaxAuto = true;

            zedGraphControl1.GraphPane.YAxis.Scale.MinAuto = true;
            zedGraphControl1.GraphPane.YAxis.Scale.MaxAuto = true;

            zed.AxisChange();
            zed.Invalidate();

            zedGraphControl1.AxisChange();
            zedGraphControl1.Invalidate();
        }
       /* private void Draw(String setpoint , String current ,String udk) 
        {
            //Tao 1 curve
         
            double intsetpoint;
            double intcurrent;
            double intudk;
            double.TryParse(setpoint, out intsetpoint);
            double.TryParse(current, out intcurrent);
            double.TryParse(udk, out intudk);
            if (zed.GraphPane.CurveList.Count <= 0)
                return;

            // Tao item curve trong do thi
            LineItem curve = zed.GraphPane.CurveList[0] as LineItem;
            LineItem curve1 = zed.GraphPane.CurveList[1] as LineItem;
            LineItem curve2 = zedGraphControl1.GraphPane.CurveList[0] as LineItem;
            if (curve == null)
                return;
            if (curve1 == null)
                return;
            if (curve2 == null)
                return;

            // Lay pointpairlist
            IPointListEdit list = curve.Points as IPointListEdit;
            IPointListEdit list1 = curve1.Points as IPointListEdit;
            IPointListEdit list2 = curve2.Points as IPointListEdit;


            if (list == null)
                return;
            if (list1 == null)
                return;
            if (list2 == null)
                return;

            double time = (Environment.TickCount - Tickstart) / 1000.0;

            // ===== SETPOINT =====
            bool isPulseMode = false;

            // PID
            if (control.Text == "PID" && InPID_modeSP.Text == "1")
                isPulseMode = true;

            // STR
            if (control.Text == "STR" && InSTR_modeSP.Text == "1")
                isPulseMode = true;

            // ===== VẼ =====
            if (isPulseMode)
            {
                // 🔥 Pulse → vẽ theo thời gian (KHÔNG clear)
                list.Add(time, intsetpoint);
            }
            else
            {
                // 🔴 Setpoint thường → đường thẳng
                list.Clear();
                list.Add(time - 30, intsetpoint);
                list.Add(time, intsetpoint);
            }

            // ===== 🔵 CURRENT =====
            list1.Add(time, intcurrent);

            // ===== 🟢 UDK =====
            list2.Add(time, intudk);

            // ===== update trục X cho graph trên =====
            Scale xScale = zed.GraphPane.XAxis.Scale;

            if (time > xScale.Max - xScale.MajorStep)
            {
                if (intMode == 1)
                {
                    xScale.Max = time + xScale.MajorStep;
                    xScale.Min = xScale.Max - 30.0;
                }
                else
                {
                    xScale.Max = time + xScale.MajorStep;
                    xScale.Min = 0;
                }
            }

            // ===== 🔥 SYNC trục X cho graph dưới =====
            zedGraphControl1.GraphPane.XAxis.Scale.Min = zed.GraphPane.XAxis.Scale.Min;
            zedGraphControl1.GraphPane.XAxis.Scale.Max = zed.GraphPane.XAxis.Scale.Max;

            // ===== AUTO SCALE Y cho cả 2 graph =====
            zed.GraphPane.YAxis.Scale.MinAuto = true;
            zed.GraphPane.YAxis.Scale.MaxAuto = true;

            zedGraphControl1.GraphPane.YAxis.Scale.MinAuto = true;
            zedGraphControl1.GraphPane.YAxis.Scale.MaxAuto = true;

            // ===== refresh =====
            zed.AxisChange();
            zed.Invalidate();

            zedGraphControl1.AxisChange();
            zedGraphControl1.Invalidate();


        }*/

        private void timer1_Tick(object sender, EventArgs e)
        {
           

            // ===== HIỂN THỊ GROUPBOX =====
            if (control.Text == "PID")
            {
                groupBox1.Visible = true;
                groupBox2.Visible = false;
            }
            else if (control.Text == "STR")
            {
                groupBox1.Visible = false;
                groupBox2.Visible = true;
            }

            // ===== KHÔNG ẨN GRAPH NỮA (HIỂN THỊ CẢ 2) =====
            var pane = zed.GraphPane;
            LineItem curveSet = pane.CurveList[0] as LineItem;   // đỏ
            LineItem curveCur = pane.CurveList[1] as LineItem;   // xanh

            if (curveSet != null && curveCur != null)
            {
                curveSet.IsVisible = true;
                curveCur.IsVisible = true;
            }

            // ===== XỬ LÝ DATA UART =====
            if (check.Contains("\n"))
            {
                string[] lines = check.Split(new[] { "\r\n", "\n" }, StringSplitOptions.None);

                for (int i = 0; i < lines.Length - 1; i++)
                {
                    string line = lines[i].Trim();
                    if (string.IsNullOrEmpty(line)) continue;

                    // ===== HEX =====
                    byte[] bytes = Encoding.ASCII.GetBytes(line);
                    string hex = string.Join(" ", bytes.Select(b => b.ToString("X2")));
          

                    string[] parts = line.Split(',');

                    string val_In2 = "";
                    string val_udk = "";
                    string val_In1 = "";
                    string val_PulsePID = "";
                    string val_PulseSTR = "";

                    foreach (string part in parts)
                    {
                        if (part.StartsWith("In2="))
                            val_In2 = part.Replace("In2=", "").Trim();

                        else if (part.StartsWith("udk="))
                            val_udk = part.Replace("udk=", "").Trim();

                        else if (part.StartsWith("In1="))
                            val_In1 = part.Replace("In1=", "").Trim();

                        else if (part.StartsWith("PulsePID="))   
                            val_PulsePID = part.Replace("PulsePID=", "").Trim();
                        else if (part.StartsWith("PulseSTR="))
                            val_PulseSTR = part.Replace("PulseSTR=", "").Trim();
                    }

                    // ===== PARSED =====
                    /*txtRaw.AppendText($"PARSED: In1={val_In1}, In2={val_In2}, udk={val_udk}, Pulse={val_Pulse}\r\n\r\n");*/

                    string display =
                    $"RAW: {line}\r\n" +
                    $"HEX: {hex}\r\n" +
                    $"PARSED: In1={val_In1}, In2={val_In2}, udk={val_udk}, PulsePID={val_PulsePID}, PulseSTR={val_PulseSTR}";

                    // chỉ update 1 lần duy nhất
                    txtRaw.Text = display;


                    // ===== CHỌN SETPOINT + MODE =====
                    string setpoint_draw = "0";
                    bool isPulseMode = false;

                    // PID
                    if (control.Text == "PID")
                    {
                        if (InPID_modeSP.Text == "0")
                        {
                            setpoint_draw = setpoint.Text;
                            isPulseMode = false;
                        }
                        else if (InPID_modeSP.Text == "1")
                        {
                            setpoint_draw = val_PulsePID;
                            isPulseMode = true;
                        }
                    }

                    // STR (🔥 FIX CHÍNH NẰM Ở ĐÂY)
                    else if (control.Text == "STR")
                    {
                        if (InSTR_modeSP.Text == "0")
                        {
                            setpoint_draw = InSTR_SP.Text;
                            isPulseMode = false;
                        }
                        else if (InSTR_modeSP.Text == "1")
                        {
                            setpoint_draw = val_PulseSTR;
                            isPulseMode = true;   // 🔥 đảm bảo STR dùng Pulse
                        }
                    }

                    // ===== CHỌN CURRENT =====
                    string current_draw = "0";

                    if (control.Text == "PID")
                    {
                        current_draw = val_In2;
                    }
                    else if (control.Text == "STR")
                    {
                        current_draw = val_In1;
                    }

                    // ===== UPDATE UI =====
                    currentvalue.Text = string.IsNullOrEmpty(current_draw) ? "0" : current_draw;
                    currentvalue1.Text = string.IsNullOrEmpty(val_udk) ? "0" : val_udk;
                    currentvalue2.Text = string.IsNullOrEmpty(val_In1) ? "0" : val_In1;

                    // ===== DRAW =====
                    Draw(
                        string.IsNullOrEmpty(setpoint_draw) ? "0" : setpoint_draw,
                        string.IsNullOrEmpty(current_draw) ? "0" : current_draw,
                        string.IsNullOrEmpty(val_udk) ? "0" : val_udk,
                        isPulseMode
                    );
                }

                check = lines[lines.Length - 1];
            }

            // ===== LIMIT LOG =====
            if (txtRaw.Lines.Length > 200)
            {
                txtRaw.Clear();
            }



        }
        
        
        private void button1_Click(object sender, EventArgs e)
        {
            if (serialPort1.IsOpen)
            {
                
                Thread.Sleep(20);
                serialPort1.Write("start" + "|");
                
                    
                
                draw = "Yes";
            }
            
           
        }

        private void button2_Click(object sender, EventArgs e)
        {
            if (serialPort1.IsOpen)
            {
                Thread.Sleep(20);
                serialPort1.Write("stop" + "|");
                draw = "No";
            }
            
        }

        private void label1_Click(object sender, EventArgs e)
        {

        }

        private void textBox6_TextChanged(object sender, EventArgs e)
        {

        }

        private void SendData_Click(object sender, EventArgs e)
        {
            if (!serialPort1.IsOpen) return;

            try
            {
                if (control.Text == "PID")
                {
                    // mode = 0
                    serialPort1.WriteLine($"PID|value{setpoint.Text}|gt_Kp{Kp.Text}|gt_Ki{Ki.Text}|gt_Kd{Kd.Text}|pid_mode{InPID_modeSP.Text}|");
                }
                else if (control.Text == "STR")
                {
                    // mode = 1
                    serialPort1.WriteLine($"STR|str_sp{InSTR_SP.Text}|str_mode{InSTR_modeSP.Text}|");
                }
            }
            catch (Exception ex)
            {
                MessageBox.Show(ex.Message);
            }
        }

        private void progressBar1_Click(object sender, EventArgs e)
        {

        }

        bool shown = false;
        private void serialPort1_DataReceived(object sender, SerialDataReceivedEventArgs e)
        {
            string data = serialPort1.ReadExisting();

            this.Invoke(new Action(() =>
            {
                check += data;   
            }));

            if (!shown)
            {
                shown = true;

                this.Invoke(new Action(() =>
                {
                    MessageBox.Show(data);
                }));
            }

        }



        private void button1_Click_1(object sender, EventArgs e)
        {
            // Ket noi cong COM
            try
            {
                serialPort1.PortName = cboxcomport.Text;
                serialPort1.Open();
                progressBar1.Value = 100;
                cboxcomport.Enabled = false;
               
            }
            catch (Exception err)
            {
                MessageBox.Show(err.Message, "error", MessageBoxButtons.OK, MessageBoxIcon.Error);
            }
        }

        private void button2_Click_1(object sender, EventArgs e)
        {
            serialPort1.Close();
            progressBar1.Value = 0;
            cboxcomport.Enabled = true;
        }

        private void Kp_TextChanged(object sender, EventArgs e)
        {

        }

        private void control_SelectedValueChanged(object sender, EventArgs e)
        {
           
               
        }

        private void zedGraphControl1_Load(object sender, EventArgs e)
        {

        }

        private void timer2_Tick(object sender, EventArgs e)
        {

        }

        private void control_SelectedIndexChanged(object sender, EventArgs e)
        {

        }

        private void groupBox1_Enter(object sender, EventArgs e)
        {

        }

        private void label12_Click(object sender, EventArgs e)
        {

        }

        private void currentvalue2_TextChanged(object sender, EventArgs e)
        {

        }

        private void control_KeyDown(object sender, KeyEventArgs e)
        {
            
        }

        private void label10_Click(object sender, EventArgs e)
        {

        }

        private void currentvalue_TextChanged(object sender, EventArgs e)
        {

        }
 
		 
    
    }
}


namespace windowGUI
{
    partial class Form1
    {
        /// <summary>
        /// Required designer variable.
        /// </summary>
        private System.ComponentModel.IContainer components = null;

        /// <summary>
        /// Clean up any resources being used.
        /// </summary>
        /// <param name="disposing">true if managed resources should be disposed; otherwise, false.</param>
        protected override void Dispose(bool disposing)
        {
            if (disposing && (components != null))
            {
                components.Dispose();
            }
            base.Dispose(disposing);
        }

        #region Windows Form Designer generated code

        /// <summary>
        /// Required method for Designer support - do not modify
        /// the contents of this method with the code editor.
        /// </summary>
        private void InitializeComponent()
        {
            this.components = new System.ComponentModel.Container();
            this.Kp = new System.Windows.Forms.TextBox();
            this.Ki = new System.Windows.Forms.TextBox();
            this.Kd = new System.Windows.Forms.TextBox();
            this.setpoint = new System.Windows.Forms.TextBox();
            this.zed = new ZedGraph.ZedGraphControl();
            this.timer1 = new System.Windows.Forms.Timer(this.components);
            this.label1 = new System.Windows.Forms.Label();
            this.label2 = new System.Windows.Forms.Label();
            this.label3 = new System.Windows.Forms.Label();
            this.label4 = new System.Windows.Forms.Label();
            this.label5 = new System.Windows.Forms.Label();
            this.currentvalue = new System.Windows.Forms.TextBox();
            this.SendData = new System.Windows.Forms.Button();
            this.serialPort1 = new System.IO.Ports.SerialPort(this.components);
            this.cboxcomport = new System.Windows.Forms.ComboBox();
            this.label9 = new System.Windows.Forms.Label();
            this.progressBar1 = new System.Windows.Forms.ProgressBar();
            this.control = new System.Windows.Forms.ComboBox();
            this.Open = new System.Windows.Forms.Button();
            this.button2 = new System.Windows.Forms.Button();
            this.groupBox3 = new System.Windows.Forms.GroupBox();
            this.label6 = new System.Windows.Forms.Label();
            this.groupBox1 = new System.Windows.Forms.GroupBox();
            this.label8 = new System.Windows.Forms.Label();
            this.InPID_modeSP = new System.Windows.Forms.TextBox();
            this.zedGraphControl1 = new ZedGraph.ZedGraphControl();
            this.currentvalue1 = new System.Windows.Forms.TextBox();
            this.currentvalue2 = new System.Windows.Forms.TextBox();
            this.groupBox2 = new System.Windows.Forms.GroupBox();
            this.label7 = new System.Windows.Forms.Label();
            this.InSTR_SP = new System.Windows.Forms.TextBox();
            this.InSTR_modeSP = new System.Windows.Forms.TextBox();
            this.label11 = new System.Windows.Forms.Label();
            this.label12 = new System.Windows.Forms.Label();
            this.label10 = new System.Windows.Forms.Label();
            this.txtRaw = new System.Windows.Forms.TextBox();
            this.contextMenuStrip1 = new System.Windows.Forms.ContextMenuStrip(this.components);
            this.groupBox3.SuspendLayout();
            this.groupBox1.SuspendLayout();
            this.groupBox2.SuspendLayout();
            this.SuspendLayout();
            // 
            // Kp
            // 
            this.Kp.Location = new System.Drawing.Point(78, 101);
            this.Kp.Margin = new System.Windows.Forms.Padding(3, 2, 3, 2);
            this.Kp.Name = "Kp";
            this.Kp.Size = new System.Drawing.Size(100, 22);
            this.Kp.TabIndex = 2;
            this.Kp.TextChanged += new System.EventHandler(this.Kp_TextChanged);
            // 
            // Ki
            // 
            this.Ki.Location = new System.Drawing.Point(78, 129);
            this.Ki.Margin = new System.Windows.Forms.Padding(3, 2, 3, 2);
            this.Ki.Name = "Ki";
            this.Ki.Size = new System.Drawing.Size(100, 22);
            this.Ki.TabIndex = 3;
            // 
            // Kd
            // 
            this.Kd.Location = new System.Drawing.Point(78, 165);
            this.Kd.Margin = new System.Windows.Forms.Padding(3, 2, 3, 2);
            this.Kd.Name = "Kd";
            this.Kd.Size = new System.Drawing.Size(100, 22);
            this.Kd.TabIndex = 4;
            // 
            // setpoint
            // 
            this.setpoint.Location = new System.Drawing.Point(153, 32);
            this.setpoint.Margin = new System.Windows.Forms.Padding(3, 2, 3, 2);
            this.setpoint.Name = "setpoint";
            this.setpoint.Size = new System.Drawing.Size(127, 22);
            this.setpoint.TabIndex = 5;
            // 
            // zed
            // 
            this.zed.Location = new System.Drawing.Point(365, 4);
            this.zed.Margin = new System.Windows.Forms.Padding(5);
            this.zed.Name = "zed";
            this.zed.ScrollGrace = 0D;
            this.zed.ScrollMaxX = 0D;
            this.zed.ScrollMaxY = 0D;
            this.zed.ScrollMaxY2 = 0D;
            this.zed.ScrollMinX = 0D;
            this.zed.ScrollMinY = 0D;
            this.zed.ScrollMinY2 = 0D;
            this.zed.Size = new System.Drawing.Size(826, 386);
            this.zed.TabIndex = 6;
            this.zed.Load += new System.EventHandler(this.zed_Load);
            // 
            // timer1
            // 
            this.timer1.Enabled = true;
            this.timer1.Interval = 20;
            this.timer1.Tick += new System.EventHandler(this.timer1_Tick);
            // 
            // label1
            // 
            this.label1.AutoSize = true;
            this.label1.Font = new System.Drawing.Font("Microsoft Sans Serif", 12F, System.Drawing.FontStyle.Regular, System.Drawing.GraphicsUnit.Point, ((byte)(0)));
            this.label1.Location = new System.Drawing.Point(21, 29);
            this.label1.Name = "label1";
            this.label1.Size = new System.Drawing.Size(95, 25);
            this.label1.TabIndex = 7;
            this.label1.Text = "Setpoint :";
            this.label1.Click += new System.EventHandler(this.label1_Click);
            // 
            // label2
            // 
            this.label2.AutoSize = true;
            this.label2.Font = new System.Drawing.Font("Microsoft Sans Serif", 12F, System.Drawing.FontStyle.Regular, System.Drawing.GraphicsUnit.Point, ((byte)(0)));
            this.label2.Location = new System.Drawing.Point(24, 129);
            this.label2.Name = "label2";
            this.label2.Size = new System.Drawing.Size(41, 25);
            this.label2.TabIndex = 8;
            this.label2.Text = "Ki :";
            // 
            // label3
            // 
            this.label3.AutoSize = true;
            this.label3.Font = new System.Drawing.Font("Microsoft Sans Serif", 12F, System.Drawing.FontStyle.Regular, System.Drawing.GraphicsUnit.Point, ((byte)(0)));
            this.label3.Location = new System.Drawing.Point(24, 98);
            this.label3.Name = "label3";
            this.label3.Size = new System.Drawing.Size(48, 25);
            this.label3.TabIndex = 9;
            this.label3.Text = "Kp :";
            // 
            // label4
            // 
            this.label4.AutoSize = true;
            this.label4.Font = new System.Drawing.Font("Microsoft Sans Serif", 12F, System.Drawing.FontStyle.Regular, System.Drawing.GraphicsUnit.Point, ((byte)(0)));
            this.label4.Location = new System.Drawing.Point(24, 163);
            this.label4.Name = "label4";
            this.label4.Size = new System.Drawing.Size(48, 25);
            this.label4.TabIndex = 10;
            this.label4.Text = "Kd :";
            // 
            // label5
            // 
            this.label5.AutoSize = true;
            this.label5.Font = new System.Drawing.Font("Microsoft Sans Serif", 11.25F, System.Drawing.FontStyle.Regular, System.Drawing.GraphicsUnit.Point, ((byte)(0)));
            this.label5.Location = new System.Drawing.Point(19, 66);
            this.label5.Name = "label5";
            this.label5.Size = new System.Drawing.Size(131, 24);
            this.label5.TabIndex = 11;
            this.label5.Text = "Current Value:";
            // 
            // currentvalue
            // 
            this.currentvalue.Location = new System.Drawing.Point(153, 66);
            this.currentvalue.Margin = new System.Windows.Forms.Padding(3, 2, 3, 2);
            this.currentvalue.Name = "currentvalue";
            this.currentvalue.ReadOnly = true;
            this.currentvalue.Size = new System.Drawing.Size(127, 22);
            this.currentvalue.TabIndex = 12;
            this.currentvalue.TextChanged += new System.EventHandler(this.currentvalue_TextChanged);
            // 
            // SendData
            // 
            this.SendData.BackColor = System.Drawing.Color.FromArgb(((int)(((byte)(192)))), ((int)(((byte)(192)))), ((int)(((byte)(255)))));
            this.SendData.FlatAppearance.BorderColor = System.Drawing.Color.White;
            this.SendData.FlatAppearance.MouseDownBackColor = System.Drawing.Color.DarkGreen;
            this.SendData.FlatAppearance.MouseOverBackColor = System.Drawing.Color.Green;
            this.SendData.FlatStyle = System.Windows.Forms.FlatStyle.Flat;
            this.SendData.Font = new System.Drawing.Font("Microsoft Sans Serif", 12F, System.Drawing.FontStyle.Bold, System.Drawing.GraphicsUnit.Point, ((byte)(0)));
            this.SendData.Location = new System.Drawing.Point(215, 769);
            this.SendData.Margin = new System.Windows.Forms.Padding(3, 2, 3, 2);
            this.SendData.Name = "SendData";
            this.SendData.Size = new System.Drawing.Size(127, 42);
            this.SendData.TabIndex = 13;
            this.SendData.Text = "Send data";
            this.SendData.UseVisualStyleBackColor = false;
            this.SendData.Click += new System.EventHandler(this.SendData_Click);
            // 
            // serialPort1
            // 
            this.serialPort1.BaudRate = 115200;
            this.serialPort1.DiscardNull = true;
            this.serialPort1.DataReceived += new System.IO.Ports.SerialDataReceivedEventHandler(this.serialPort1_DataReceived);
            // 
            // cboxcomport
            // 
            this.cboxcomport.FormattingEnabled = true;
            this.cboxcomport.Location = new System.Drawing.Point(144, 33);
            this.cboxcomport.Margin = new System.Windows.Forms.Padding(3, 2, 3, 2);
            this.cboxcomport.Name = "cboxcomport";
            this.cboxcomport.Size = new System.Drawing.Size(139, 24);
            this.cboxcomport.TabIndex = 14;
            // 
            // label9
            // 
            this.label9.AutoSize = true;
            this.label9.Font = new System.Drawing.Font("Microsoft Sans Serif", 12F, System.Drawing.FontStyle.Regular, System.Drawing.GraphicsUnit.Point, ((byte)(0)));
            this.label9.Location = new System.Drawing.Point(12, 34);
            this.label9.Name = "label9";
            this.label9.Size = new System.Drawing.Size(126, 25);
            this.label9.TabIndex = 22;
            this.label9.Text = "COMPORT :";
            // 
            // progressBar1
            // 
            this.progressBar1.Location = new System.Drawing.Point(17, 140);
            this.progressBar1.Margin = new System.Windows.Forms.Padding(3, 2, 3, 2);
            this.progressBar1.Name = "progressBar1";
            this.progressBar1.Size = new System.Drawing.Size(267, 31);
            this.progressBar1.TabIndex = 24;
            this.progressBar1.Click += new System.EventHandler(this.progressBar1_Click);
            // 
            // control
            // 
            this.control.FormattingEnabled = true;
            this.control.Items.AddRange(new object[] {
            "STR",
            "PID"});
            this.control.Location = new System.Drawing.Point(215, 267);
            this.control.Margin = new System.Windows.Forms.Padding(3, 2, 3, 2);
            this.control.Name = "control";
            this.control.Size = new System.Drawing.Size(127, 24);
            this.control.TabIndex = 26;
            this.control.SelectedIndexChanged += new System.EventHandler(this.control_SelectedIndexChanged);
            this.control.SelectedValueChanged += new System.EventHandler(this.control_SelectedValueChanged);
            this.control.KeyDown += new System.Windows.Forms.KeyEventHandler(this.control_KeyDown);
            // 
            // Open
            // 
            this.Open.BackColor = System.Drawing.Color.FromArgb(((int)(((byte)(128)))), ((int)(((byte)(255)))), ((int)(((byte)(128)))));
            this.Open.FlatAppearance.BorderColor = System.Drawing.Color.White;
            this.Open.FlatAppearance.MouseDownBackColor = System.Drawing.Color.DarkGreen;
            this.Open.FlatAppearance.MouseOverBackColor = System.Drawing.Color.Green;
            this.Open.FlatStyle = System.Windows.Forms.FlatStyle.Flat;
            this.Open.Font = new System.Drawing.Font("Microsoft Sans Serif", 9F, System.Drawing.FontStyle.Bold, System.Drawing.GraphicsUnit.Point, ((byte)(0)));
            this.Open.Location = new System.Drawing.Point(17, 80);
            this.Open.Margin = new System.Windows.Forms.Padding(3, 2, 3, 2);
            this.Open.Name = "Open";
            this.Open.Size = new System.Drawing.Size(121, 41);
            this.Open.TabIndex = 27;
            this.Open.Text = "OPEN";
            this.Open.UseVisualStyleBackColor = false;
            this.Open.Click += new System.EventHandler(this.button1_Click_1);
            // 
            // button2
            // 
            this.button2.BackColor = System.Drawing.Color.Red;
            this.button2.FlatAppearance.BorderColor = System.Drawing.Color.FromArgb(((int)(((byte)(255)))), ((int)(((byte)(128)))), ((int)(((byte)(128)))));
            this.button2.FlatAppearance.MouseDownBackColor = System.Drawing.Color.FromArgb(((int)(((byte)(192)))), ((int)(((byte)(0)))), ((int)(((byte)(0)))));
            this.button2.FlatAppearance.MouseOverBackColor = System.Drawing.Color.Red;
            this.button2.FlatStyle = System.Windows.Forms.FlatStyle.Flat;
            this.button2.Font = new System.Drawing.Font("Microsoft Sans Serif", 9F, System.Drawing.FontStyle.Bold, System.Drawing.GraphicsUnit.Point, ((byte)(0)));
            this.button2.Location = new System.Drawing.Point(165, 80);
            this.button2.Margin = new System.Windows.Forms.Padding(3, 2, 3, 2);
            this.button2.Name = "button2";
            this.button2.Size = new System.Drawing.Size(119, 41);
            this.button2.TabIndex = 28;
            this.button2.Text = "CLOSE";
            this.button2.TextImageRelation = System.Windows.Forms.TextImageRelation.TextAboveImage;
            this.button2.UseVisualStyleBackColor = false;
            this.button2.Click += new System.EventHandler(this.button2_Click_1);
            // 
            // groupBox3
            // 
            this.groupBox3.Controls.Add(this.progressBar1);
            this.groupBox3.Controls.Add(this.button2);
            this.groupBox3.Controls.Add(this.label9);
            this.groupBox3.Controls.Add(this.Open);
            this.groupBox3.Controls.Add(this.cboxcomport);
            this.groupBox3.Location = new System.Drawing.Point(31, 52);
            this.groupBox3.Margin = new System.Windows.Forms.Padding(4);
            this.groupBox3.Name = "groupBox3";
            this.groupBox3.Padding = new System.Windows.Forms.Padding(4);
            this.groupBox3.Size = new System.Drawing.Size(311, 190);
            this.groupBox3.TabIndex = 31;
            this.groupBox3.TabStop = false;
            this.groupBox3.Text = "COMPORT Connection";
            // 
            // label6
            // 
            this.label6.AutoSize = true;
            this.label6.Font = new System.Drawing.Font("Microsoft Sans Serif", 12F, System.Drawing.FontStyle.Regular, System.Drawing.GraphicsUnit.Point, ((byte)(0)));
            this.label6.Location = new System.Drawing.Point(26, 263);
            this.label6.Name = "label6";
            this.label6.Size = new System.Drawing.Size(126, 25);
            this.label6.TabIndex = 29;
            this.label6.Text = "CONTROL : ";
            // 
            // groupBox1
            // 
            this.groupBox1.Controls.Add(this.label8);
            this.groupBox1.Controls.Add(this.InPID_modeSP);
            this.groupBox1.Controls.Add(this.currentvalue);
            this.groupBox1.Controls.Add(this.label5);
            this.groupBox1.Controls.Add(this.setpoint);
            this.groupBox1.Controls.Add(this.Kd);
            this.groupBox1.Controls.Add(this.label4);
            this.groupBox1.Controls.Add(this.Kp);
            this.groupBox1.Controls.Add(this.label2);
            this.groupBox1.Controls.Add(this.Ki);
            this.groupBox1.Controls.Add(this.label1);
            this.groupBox1.Controls.Add(this.label3);
            this.groupBox1.Location = new System.Drawing.Point(31, 313);
            this.groupBox1.Margin = new System.Windows.Forms.Padding(4);
            this.groupBox1.Name = "groupBox1";
            this.groupBox1.Padding = new System.Windows.Forms.Padding(4);
            this.groupBox1.Size = new System.Drawing.Size(311, 241);
            this.groupBox1.TabIndex = 32;
            this.groupBox1.TabStop = false;
            this.groupBox1.Text = "PID Control";
            this.groupBox1.Enter += new System.EventHandler(this.groupBox1_Enter);
            // 
            // label8
            // 
            this.label8.AutoSize = true;
            this.label8.Font = new System.Drawing.Font("Microsoft Sans Serif", 12F, System.Drawing.FontStyle.Regular, System.Drawing.GraphicsUnit.Point, ((byte)(0)));
            this.label8.Location = new System.Drawing.Point(24, 199);
            this.label8.Name = "label8";
            this.label8.Size = new System.Drawing.Size(105, 25);
            this.label8.TabIndex = 35;
            this.label8.Text = "Mode SP :";
            // 
            // InPID_modeSP
            // 
            this.InPID_modeSP.Location = new System.Drawing.Point(144, 202);
            this.InPID_modeSP.Margin = new System.Windows.Forms.Padding(3, 2, 3, 2);
            this.InPID_modeSP.Name = "InPID_modeSP";
            this.InPID_modeSP.Size = new System.Drawing.Size(100, 22);
            this.InPID_modeSP.TabIndex = 13;
            // 
            // zedGraphControl1
            // 
            this.zedGraphControl1.Location = new System.Drawing.Point(365, 450);
            this.zedGraphControl1.Margin = new System.Windows.Forms.Padding(5);
            this.zedGraphControl1.Name = "zedGraphControl1";
            this.zedGraphControl1.ScrollGrace = 0D;
            this.zedGraphControl1.ScrollMaxX = 0D;
            this.zedGraphControl1.ScrollMaxY = 0D;
            this.zedGraphControl1.ScrollMaxY2 = 0D;
            this.zedGraphControl1.ScrollMinX = 0D;
            this.zedGraphControl1.ScrollMinY = 0D;
            this.zedGraphControl1.ScrollMinY2 = 0D;
            this.zedGraphControl1.Size = new System.Drawing.Size(826, 361);
            this.zedGraphControl1.TabIndex = 33;
            this.zedGraphControl1.Load += new System.EventHandler(this.zedGraphControl1_Load);
            // 
            // currentvalue1
            // 
            this.currentvalue1.Location = new System.Drawing.Point(428, 415);
            this.currentvalue1.Margin = new System.Windows.Forms.Padding(3, 2, 3, 2);
            this.currentvalue1.Name = "currentvalue1";
            this.currentvalue1.ReadOnly = true;
            this.currentvalue1.Size = new System.Drawing.Size(127, 22);
            this.currentvalue1.TabIndex = 27;
            // 
            // currentvalue2
            // 
            this.currentvalue2.Location = new System.Drawing.Point(153, 69);
            this.currentvalue2.Margin = new System.Windows.Forms.Padding(3, 2, 3, 2);
            this.currentvalue2.Name = "currentvalue2";
            this.currentvalue2.ReadOnly = true;
            this.currentvalue2.Size = new System.Drawing.Size(127, 22);
            this.currentvalue2.TabIndex = 34;
            this.currentvalue2.TextChanged += new System.EventHandler(this.currentvalue2_TextChanged);
            // 
            // groupBox2
            // 
            this.groupBox2.Controls.Add(this.label7);
            this.groupBox2.Controls.Add(this.InSTR_SP);
            this.groupBox2.Controls.Add(this.currentvalue2);
            this.groupBox2.Controls.Add(this.InSTR_modeSP);
            this.groupBox2.Controls.Add(this.label11);
            this.groupBox2.Controls.Add(this.label12);
            this.groupBox2.Location = new System.Drawing.Point(31, 591);
            this.groupBox2.Margin = new System.Windows.Forms.Padding(4);
            this.groupBox2.Name = "groupBox2";
            this.groupBox2.Padding = new System.Windows.Forms.Padding(4);
            this.groupBox2.Size = new System.Drawing.Size(311, 156);
            this.groupBox2.TabIndex = 33;
            this.groupBox2.TabStop = false;
            this.groupBox2.Text = "STR Control";
            // 
            // label7
            // 
            this.label7.AutoSize = true;
            this.label7.Font = new System.Drawing.Font("Microsoft Sans Serif", 11.25F, System.Drawing.FontStyle.Regular, System.Drawing.GraphicsUnit.Point, ((byte)(0)));
            this.label7.Location = new System.Drawing.Point(19, 66);
            this.label7.Name = "label7";
            this.label7.Size = new System.Drawing.Size(131, 24);
            this.label7.TabIndex = 11;
            this.label7.Text = "Current Value:";
            // 
            // InSTR_SP
            // 
            this.InSTR_SP.Location = new System.Drawing.Point(153, 32);
            this.InSTR_SP.Margin = new System.Windows.Forms.Padding(3, 2, 3, 2);
            this.InSTR_SP.Name = "InSTR_SP";
            this.InSTR_SP.Size = new System.Drawing.Size(127, 22);
            this.InSTR_SP.TabIndex = 5;
            // 
            // InSTR_modeSP
            // 
            this.InSTR_modeSP.Location = new System.Drawing.Point(153, 102);
            this.InSTR_modeSP.Margin = new System.Windows.Forms.Padding(3, 2, 3, 2);
            this.InSTR_modeSP.Name = "InSTR_modeSP";
            this.InSTR_modeSP.Size = new System.Drawing.Size(100, 22);
            this.InSTR_modeSP.TabIndex = 2;
            // 
            // label11
            // 
            this.label11.AutoSize = true;
            this.label11.Font = new System.Drawing.Font("Microsoft Sans Serif", 12F, System.Drawing.FontStyle.Regular, System.Drawing.GraphicsUnit.Point, ((byte)(0)));
            this.label11.Location = new System.Drawing.Point(21, 29);
            this.label11.Name = "label11";
            this.label11.Size = new System.Drawing.Size(95, 25);
            this.label11.TabIndex = 7;
            this.label11.Text = "Setpoint :";
            // 
            // label12
            // 
            this.label12.AutoSize = true;
            this.label12.Font = new System.Drawing.Font("Microsoft Sans Serif", 12F, System.Drawing.FontStyle.Regular, System.Drawing.GraphicsUnit.Point, ((byte)(0)));
            this.label12.Location = new System.Drawing.Point(18, 102);
            this.label12.Name = "label12";
            this.label12.Size = new System.Drawing.Size(105, 25);
            this.label12.TabIndex = 9;
            this.label12.Text = "Mode SP :";
            this.label12.Click += new System.EventHandler(this.label12_Click);
            // 
            // label10
            // 
            this.label10.AutoSize = true;
            this.label10.Font = new System.Drawing.Font("Microsoft Sans Serif", 12F, System.Drawing.FontStyle.Regular, System.Drawing.GraphicsUnit.Point, ((byte)(0)));
            this.label10.Location = new System.Drawing.Point(367, 414);
            this.label10.Name = "label10";
            this.label10.Size = new System.Drawing.Size(55, 25);
            this.label10.TabIndex = 34;
            this.label10.Text = "udk :";
            this.label10.Click += new System.EventHandler(this.label10_Click);
            // 
            // txtRaw
            // 
            this.txtRaw.Location = new System.Drawing.Point(1199, 90);
            this.txtRaw.Multiline = true;
            this.txtRaw.Name = "txtRaw";
            this.txtRaw.ScrollBars = System.Windows.Forms.ScrollBars.Vertical;
            this.txtRaw.Size = new System.Drawing.Size(239, 230);
            this.txtRaw.TabIndex = 35;
            // 
            // contextMenuStrip1
            // 
            this.contextMenuStrip1.ImageScalingSize = new System.Drawing.Size(20, 20);
            this.contextMenuStrip1.Name = "contextMenuStrip1";
            this.contextMenuStrip1.Size = new System.Drawing.Size(61, 4);
            // 
            // Form1
            // 
            this.AutoScaleDimensions = new System.Drawing.SizeF(8F, 16F);
            this.AutoScaleMode = System.Windows.Forms.AutoScaleMode.Font;
            this.AutoSize = true;
            this.BackColor = System.Drawing.SystemColors.Control;
            this.BackgroundImageLayout = System.Windows.Forms.ImageLayout.Zoom;
            this.ClientSize = new System.Drawing.Size(1363, 925);
            this.Controls.Add(this.txtRaw);
            this.Controls.Add(this.label10);
            this.Controls.Add(this.groupBox2);
            this.Controls.Add(this.control);
            this.Controls.Add(this.currentvalue1);
            this.Controls.Add(this.SendData);
            this.Controls.Add(this.zedGraphControl1);
            this.Controls.Add(this.label6);
            this.Controls.Add(this.zed);
            this.Controls.Add(this.groupBox3);
            this.Controls.Add(this.groupBox1);
            this.Margin = new System.Windows.Forms.Padding(3, 2, 3, 2);
            this.Name = "Form1";
            this.RightToLeft = System.Windows.Forms.RightToLeft.No;
            this.StartPosition = System.Windows.Forms.FormStartPosition.CenterScreen;
            this.Text = "PID controller";
            this.Load += new System.EventHandler(this.Form1_Load);
            this.groupBox3.ResumeLayout(false);
            this.groupBox3.PerformLayout();
            this.groupBox1.ResumeLayout(false);
            this.groupBox1.PerformLayout();
            this.groupBox2.ResumeLayout(false);
            this.groupBox2.PerformLayout();
            this.ResumeLayout(false);
            this.PerformLayout();

        }

        #endregion
        private System.Windows.Forms.TextBox Kp;
        private System.Windows.Forms.TextBox Ki;
        private System.Windows.Forms.TextBox Kd;
        private System.Windows.Forms.TextBox setpoint;
        private ZedGraph.ZedGraphControl zed;
        private System.Windows.Forms.Timer timer1;
        private System.Windows.Forms.Label label1;
        private System.Windows.Forms.Label label2;
        private System.Windows.Forms.Label label3;
        private System.Windows.Forms.Label label4;
        private System.Windows.Forms.Label label5;
        private System.Windows.Forms.TextBox currentvalue;
        private System.Windows.Forms.Button SendData;
        private System.Windows.Forms.ComboBox cboxcomport;
        private System.Windows.Forms.Label label9;
        private System.Windows.Forms.ProgressBar progressBar1;
        private System.Windows.Forms.ComboBox control;
        private System.Windows.Forms.Button Open;
        private System.Windows.Forms.Button button2;
        public System.IO.Ports.SerialPort serialPort1;
        private System.Windows.Forms.GroupBox groupBox3;
        private System.Windows.Forms.Label label6;
        private System.Windows.Forms.GroupBox groupBox1;
        private ZedGraph.ZedGraphControl zedGraphControl1;
        private System.Windows.Forms.TextBox currentvalue1;
        private System.Windows.Forms.TextBox currentvalue2;
        private System.Windows.Forms.GroupBox groupBox2;
        private System.Windows.Forms.Label label7;
        private System.Windows.Forms.TextBox InSTR_SP;
        private System.Windows.Forms.TextBox InSTR_modeSP;
        private System.Windows.Forms.Label label11;
        private System.Windows.Forms.Label label12;
        private System.Windows.Forms.Label label8;
        private System.Windows.Forms.TextBox InPID_modeSP;
        private System.Windows.Forms.Label label10;
        private System.Windows.Forms.TextBox txtRaw;
        private System.Windows.Forms.ContextMenuStrip contextMenuStrip1;
    }
}


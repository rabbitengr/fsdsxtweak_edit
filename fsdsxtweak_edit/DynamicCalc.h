#pragma once

using namespace System;
using namespace System::ComponentModel;
using namespace System::Collections;
using namespace System::Windows::Forms;
using namespace System::Data;
using namespace System::Drawing;

double compute_gear_compression(double _static_percent, double gearu, double gearc);
double compute_static_compression(double _static_percent, double gearu, double gearc);
float fabs(float a);

namespace fsdsxtweak_edit {

	/// <summary>
	/// Summary for DynamicCalc
	///
	/// WARNING: If you change the name of this class, you will need to change the
	///          'Resource File Name' property for the managed resource compiler tool
	///          associated with all .resx files this class depends on.  Otherwise,
	///          the designers will not be able to interact properly with localized
	///          resources associated with this form.
	/// </summary>
	public ref class DynamicCalc : public System::Windows::Forms::Form
	{
	public:
		DynamicCalc(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~DynamicCalc()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^  label95;
	protected: 
	private: System::Windows::Forms::Button^  button47;
	private: System::Windows::Forms::Label^  label91;
	private: System::Windows::Forms::TextBox^  textCalcResultStatic;
	private: System::Windows::Forms::TextBox^  textCalcResult;
	private: System::Windows::Forms::Label^  label89;
	private: System::Windows::Forms::Label^  label90;
	private: System::Windows::Forms::TextBox^  textCalcC;
	private: System::Windows::Forms::Label^  label88;
	private: System::Windows::Forms::Label^  label87;
	private: System::Windows::Forms::TextBox^  textCalcU;
	private: System::Windows::Forms::Label^  label86;
	private: System::Windows::Forms::Label^  label85;
	private: System::Windows::Forms::TextBox^  textCalcPercent;

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->label95 = (gcnew System::Windows::Forms::Label());
			this->button47 = (gcnew System::Windows::Forms::Button());
			this->label91 = (gcnew System::Windows::Forms::Label());
			this->textCalcResultStatic = (gcnew System::Windows::Forms::TextBox());
			this->textCalcResult = (gcnew System::Windows::Forms::TextBox());
			this->label89 = (gcnew System::Windows::Forms::Label());
			this->label90 = (gcnew System::Windows::Forms::Label());
			this->textCalcC = (gcnew System::Windows::Forms::TextBox());
			this->label88 = (gcnew System::Windows::Forms::Label());
			this->label87 = (gcnew System::Windows::Forms::Label());
			this->textCalcU = (gcnew System::Windows::Forms::TextBox());
			this->label86 = (gcnew System::Windows::Forms::Label());
			this->label85 = (gcnew System::Windows::Forms::Label());
			this->textCalcPercent = (gcnew System::Windows::Forms::TextBox());
			this->SuspendLayout();
			// 
			// label95
			// 
			this->label95->AutoSize = true;
			this->label95->Location = System::Drawing::Point(129, 127);
			this->label95->Name = L"label95";
			this->label95->Size = System::Drawing::Size(96, 13);
			this->label95->TabIndex = 118;
			this->label95->Text = L"Static compression";
			// 
			// button47
			// 
			this->button47->Location = System::Drawing::Point(12, 175);
			this->button47->Name = L"button47";
			this->button47->Size = System::Drawing::Size(103, 29);
			this->button47->TabIndex = 115;
			this->button47->Text = L"Calculate";
			this->button47->UseVisualStyleBackColor = true;
			this->button47->Click += gcnew System::EventHandler(this, &DynamicCalc::button47_Click);
			// 
			// label91
			// 
			this->label91->AutoSize = true;
			this->label91->Location = System::Drawing::Point(132, 165);
			this->label91->Name = L"label91";
			this->label91->Size = System::Drawing::Size(90, 13);
			this->label91->TabIndex = 114;
			this->label91->Text = L"Compression ratio";
			// 
			// textCalcResultStatic
			// 
			this->textCalcResultStatic->Location = System::Drawing::Point(127, 142);
			this->textCalcResultStatic->Name = L"textCalcResultStatic";
			this->textCalcResultStatic->ReadOnly = true;
			this->textCalcResultStatic->Size = System::Drawing::Size(101, 20);
			this->textCalcResultStatic->TabIndex = 117;
			// 
			// textCalcResult
			// 
			this->textCalcResult->Location = System::Drawing::Point(127, 180);
			this->textCalcResult->Name = L"textCalcResult";
			this->textCalcResult->ReadOnly = true;
			this->textCalcResult->Size = System::Drawing::Size(101, 20);
			this->textCalcResult->TabIndex = 113;
			// 
			// label89
			// 
			this->label89->AutoSize = true;
			this->label89->Location = System::Drawing::Point(45, 103);
			this->label89->Name = L"label89";
			this->label89->Size = System::Drawing::Size(70, 13);
			this->label89->TabIndex = 112;
			this->label89->Text = L"compressed :";
			// 
			// label90
			// 
			this->label90->AutoSize = true;
			this->label90->Location = System::Drawing::Point(38, 89);
			this->label90->Name = L"label90";
			this->label90->Size = System::Drawing::Size(79, 13);
			this->label90->TabIndex = 111;
			this->label90->Text = L"Y value of gear";
			// 
			// textCalcC
			// 
			this->textCalcC->Location = System::Drawing::Point(127, 90);
			this->textCalcC->Name = L"textCalcC";
			this->textCalcC->Size = System::Drawing::Size(101, 20);
			this->textCalcC->TabIndex = 110;
			this->textCalcC->TextChanged += gcnew System::EventHandler(this, &DynamicCalc::textCalcC_TextChanged);
			// 
			// label88
			// 
			this->label88->AutoSize = true;
			this->label88->Location = System::Drawing::Point(36, 66);
			this->label88->Name = L"label88";
			this->label88->Size = System::Drawing::Size(82, 13);
			this->label88->TabIndex = 109;
			this->label88->Text = L"uncompressed :";
			// 
			// label87
			// 
			this->label87->AutoSize = true;
			this->label87->Location = System::Drawing::Point(36, 53);
			this->label87->Name = L"label87";
			this->label87->Size = System::Drawing::Size(79, 13);
			this->label87->TabIndex = 108;
			this->label87->Text = L"Y value of gear";
			// 
			// textCalcU
			// 
			this->textCalcU->Location = System::Drawing::Point(127, 55);
			this->textCalcU->Name = L"textCalcU";
			this->textCalcU->Size = System::Drawing::Size(101, 20);
			this->textCalcU->TabIndex = 107;
			this->textCalcU->TextChanged += gcnew System::EventHandler(this, &DynamicCalc::textCalcU_TextChanged);
			// 
			// label86
			// 
			this->label86->AutoSize = true;
			this->label86->Location = System::Drawing::Point(41, 27);
			this->label86->Name = L"label86";
			this->label86->Size = System::Drawing::Size(77, 13);
			this->label86->TabIndex = 106;
			this->label86->Text = L"(80 works well)";
			// 
			// label85
			// 
			this->label85->AutoSize = true;
			this->label85->Location = System::Drawing::Point(27, 14);
			this->label85->Name = L"label85";
			this->label85->Size = System::Drawing::Size(94, 13);
			this->label85->TabIndex = 105;
			this->label85->Text = L"Static percentage:";
			// 
			// textCalcPercent
			// 
			this->textCalcPercent->Location = System::Drawing::Point(127, 18);
			this->textCalcPercent->Name = L"textCalcPercent";
			this->textCalcPercent->Size = System::Drawing::Size(101, 20);
			this->textCalcPercent->TabIndex = 104;
			this->textCalcPercent->TextChanged += gcnew System::EventHandler(this, &DynamicCalc::textCalcPercent_TextChanged);
			// 
			// DynamicCalc
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(244, 215);
			this->Controls->Add(this->label95);
			this->Controls->Add(this->button47);
			this->Controls->Add(this->label91);
			this->Controls->Add(this->textCalcResultStatic);
			this->Controls->Add(this->textCalcResult);
			this->Controls->Add(this->label89);
			this->Controls->Add(this->label90);
			this->Controls->Add(this->textCalcC);
			this->Controls->Add(this->label88);
			this->Controls->Add(this->label87);
			this->Controls->Add(this->textCalcU);
			this->Controls->Add(this->label86);
			this->Controls->Add(this->label85);
			this->Controls->Add(this->textCalcPercent);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedToolWindow;
			this->Name = L"DynamicCalc";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterParent;
			this->Text = L"Dynamic Compression Calculator";
			this->Load += gcnew System::EventHandler(this, &DynamicCalc::DynamicCalc_Load);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void button47_Click(System::Object^  sender, System::EventArgs^  e) {
				if (String::IsNullOrEmpty(this->textCalcPercent->Text))
				 return;
			if (String::IsNullOrEmpty(this->textCalcU->Text))
				 return;
			if (String::IsNullOrEmpty(this->textCalcC->Text))
				 return;

			double p, u, c;
			p = Convert::ToDouble(this->textCalcPercent->Text);
			u = Convert::ToDouble(this->textCalcU->Text);
			c = Convert::ToDouble(this->textCalcC->Text);

			if (p < 0.0001)
				return;

			double result = compute_gear_compression(p, u, c);
			this->textCalcResult->Text = Convert::ToString(result);

			result = compute_static_compression(p, u, c);
			this->textCalcResultStatic->Text = Convert::ToString(result);			
			 }
private: System::Void DynamicCalc_Load(System::Object^  sender, System::EventArgs^  e) {
			 this->textCalcPercent->Text = "80.0";
		 }
private: System::Void textCalcPercent_TextChanged(System::Object^  sender, System::EventArgs^  e) {
			 this->textCalcResult->Text = "";
			 this->textCalcResultStatic->Text = "";			 
		 }
private: System::Void textCalcU_TextChanged(System::Object^  sender, System::EventArgs^  e) {
			 this->textCalcResult->Text = "";
			 this->textCalcResultStatic->Text = "";
		 }
private: System::Void textCalcC_TextChanged(System::Object^  sender, System::EventArgs^  e) {
			 this->textCalcResult->Text = "";
			 this->textCalcResultStatic->Text = "";
		 }
};
}

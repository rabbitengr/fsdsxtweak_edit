#pragma once

using namespace System;
using namespace System::ComponentModel;
using namespace System::Collections;
using namespace System::Windows::Forms;
using namespace System::Data;
using namespace System::Drawing;


namespace fsdsxtweak_edit {

	/// <summary>
	/// Summary for unitconvert
	///
	/// WARNING: If you change the name of this class, you will need to change the
	///          'Resource File Name' property for the managed resource compiler tool
	///          associated with all .resx files this class depends on.  Otherwise,
	///          the designers will not be able to interact properly with localized
	///          resources associated with this form.
	/// </summary>
	public ref class unitconvert : public System::Windows::Forms::Form
	{
	public:
		unitconvert(void)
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
		~unitconvert()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^  label1;
	private: System::Windows::Forms::TextBox^  textSrcFeet;
	private: System::Windows::Forms::TextBox^  textDestMeters;
	protected: 


	private: System::Windows::Forms::Label^  label2;
	private: System::Windows::Forms::Button^  button1;
	private: System::Windows::Forms::Button^  button2;
	private: System::Windows::Forms::TextBox^  textDestFeet;

	private: System::Windows::Forms::Label^  label3;
	private: System::Windows::Forms::TextBox^  textSrcMeters;

	private: System::Windows::Forms::Label^  label4;
	private: System::Windows::Forms::Button^  button3;
	private: System::Windows::Forms::TextBox^  textDestRadians;

	private: System::Windows::Forms::Label^  label5;
	private: System::Windows::Forms::TextBox^  textSrcDegrees;

	private: System::Windows::Forms::Label^  label6;
	private: System::Windows::Forms::Button^  button4;
	private: System::Windows::Forms::TextBox^  textDestDegrees;

	private: System::Windows::Forms::Label^  label7;
	private: System::Windows::Forms::TextBox^  textSrcRadians;

	private: System::Windows::Forms::Label^  label8;
	private: System::Windows::Forms::Button^  button5;
	private: System::Windows::Forms::TextBox^  textDestGallons;

	private: System::Windows::Forms::Label^  label9;
	private: System::Windows::Forms::TextBox^  textSrcPounds;

	private: System::Windows::Forms::Label^  label10;
	private: System::Windows::Forms::Button^  button6;
	private: System::Windows::Forms::TextBox^  textDestPounds;

	private: System::Windows::Forms::Label^  label11;
	private: System::Windows::Forms::TextBox^  textSrcGallons;

	private: System::Windows::Forms::Label^  label12;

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
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->textSrcFeet = (gcnew System::Windows::Forms::TextBox());
			this->textDestMeters = (gcnew System::Windows::Forms::TextBox());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->textDestFeet = (gcnew System::Windows::Forms::TextBox());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->textSrcMeters = (gcnew System::Windows::Forms::TextBox());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->textDestRadians = (gcnew System::Windows::Forms::TextBox());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->textSrcDegrees = (gcnew System::Windows::Forms::TextBox());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->textDestDegrees = (gcnew System::Windows::Forms::TextBox());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->textSrcRadians = (gcnew System::Windows::Forms::TextBox());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->button5 = (gcnew System::Windows::Forms::Button());
			this->textDestGallons = (gcnew System::Windows::Forms::TextBox());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->textSrcPounds = (gcnew System::Windows::Forms::TextBox());
			this->label10 = (gcnew System::Windows::Forms::Label());
			this->button6 = (gcnew System::Windows::Forms::Button());
			this->textDestPounds = (gcnew System::Windows::Forms::TextBox());
			this->label11 = (gcnew System::Windows::Forms::Label());
			this->textSrcGallons = (gcnew System::Windows::Forms::TextBox());
			this->label12 = (gcnew System::Windows::Forms::Label());
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(31, 15);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(31, 13);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Feet:";
			// 
			// textSrcFeet
			// 
			this->textSrcFeet->Location = System::Drawing::Point(68, 12);
			this->textSrcFeet->Name = L"textSrcFeet";
			this->textSrcFeet->Size = System::Drawing::Size(79, 20);
			this->textSrcFeet->TabIndex = 1;
			this->textSrcFeet->TextChanged += gcnew System::EventHandler(this, &unitconvert::textSrcFeet_TextChanged);
			// 
			// textDestMeters
			// 
			this->textDestMeters->Location = System::Drawing::Point(209, 12);
			this->textDestMeters->Name = L"textDestMeters";
			this->textDestMeters->ReadOnly = true;
			this->textDestMeters->Size = System::Drawing::Size(79, 20);
			this->textDestMeters->TabIndex = 3;
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(161, 15);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(42, 13);
			this->label2->TabIndex = 2;
			this->label2->Text = L"Meters:";
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(294, 11);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(75, 21);
			this->button1->TabIndex = 4;
			this->button1->Text = L"Convert";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &unitconvert::button1_Click);
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(294, 38);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(75, 21);
			this->button2->TabIndex = 9;
			this->button2->Text = L"Convert";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &unitconvert::button2_Click);
			// 
			// textDestFeet
			// 
			this->textDestFeet->Location = System::Drawing::Point(209, 39);
			this->textDestFeet->Name = L"textDestFeet";
			this->textDestFeet->ReadOnly = true;
			this->textDestFeet->Size = System::Drawing::Size(79, 20);
			this->textDestFeet->TabIndex = 8;
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(172, 42);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(31, 13);
			this->label3->TabIndex = 7;
			this->label3->Text = L"Feet:";
			// 
			// textSrcMeters
			// 
			this->textSrcMeters->Location = System::Drawing::Point(68, 39);
			this->textSrcMeters->Name = L"textSrcMeters";
			this->textSrcMeters->Size = System::Drawing::Size(79, 20);
			this->textSrcMeters->TabIndex = 6;
			this->textSrcMeters->TextChanged += gcnew System::EventHandler(this, &unitconvert::textSrcMeters_TextChanged);
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Location = System::Drawing::Point(20, 42);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(42, 13);
			this->label4->TabIndex = 5;
			this->label4->Text = L"Meters:";
			// 
			// button3
			// 
			this->button3->Location = System::Drawing::Point(294, 78);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(75, 21);
			this->button3->TabIndex = 14;
			this->button3->Text = L"Convert";
			this->button3->UseVisualStyleBackColor = true;
			this->button3->Click += gcnew System::EventHandler(this, &unitconvert::button3_Click);
			// 
			// textDestRadians
			// 
			this->textDestRadians->Location = System::Drawing::Point(209, 79);
			this->textDestRadians->Name = L"textDestRadians";
			this->textDestRadians->ReadOnly = true;
			this->textDestRadians->Size = System::Drawing::Size(79, 20);
			this->textDestRadians->TabIndex = 13;
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Location = System::Drawing::Point(154, 82);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(49, 13);
			this->label5->TabIndex = 12;
			this->label5->Text = L"Radians:";
			// 
			// textSrcDegrees
			// 
			this->textSrcDegrees->Location = System::Drawing::Point(68, 79);
			this->textSrcDegrees->Name = L"textSrcDegrees";
			this->textSrcDegrees->Size = System::Drawing::Size(79, 20);
			this->textSrcDegrees->TabIndex = 11;
			this->textSrcDegrees->TextChanged += gcnew System::EventHandler(this, &unitconvert::textSrcDegrees_TextChanged);
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Location = System::Drawing::Point(12, 82);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(50, 13);
			this->label6->TabIndex = 10;
			this->label6->Text = L"Degrees:";
			// 
			// button4
			// 
			this->button4->Location = System::Drawing::Point(294, 104);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(75, 21);
			this->button4->TabIndex = 19;
			this->button4->Text = L"Convert";
			this->button4->UseVisualStyleBackColor = true;
			this->button4->Click += gcnew System::EventHandler(this, &unitconvert::button4_Click);
			// 
			// textDestDegrees
			// 
			this->textDestDegrees->Location = System::Drawing::Point(209, 105);
			this->textDestDegrees->Name = L"textDestDegrees";
			this->textDestDegrees->ReadOnly = true;
			this->textDestDegrees->Size = System::Drawing::Size(79, 20);
			this->textDestDegrees->TabIndex = 18;
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Location = System::Drawing::Point(153, 108);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(50, 13);
			this->label7->TabIndex = 17;
			this->label7->Text = L"Degrees:";
			// 
			// textSrcRadians
			// 
			this->textSrcRadians->Location = System::Drawing::Point(68, 105);
			this->textSrcRadians->Name = L"textSrcRadians";
			this->textSrcRadians->Size = System::Drawing::Size(79, 20);
			this->textSrcRadians->TabIndex = 16;
			this->textSrcRadians->TextChanged += gcnew System::EventHandler(this, &unitconvert::textSrcRadians_TextChanged);
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Location = System::Drawing::Point(13, 108);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(49, 13);
			this->label8->TabIndex = 15;
			this->label8->Text = L"Radians:";
			// 
			// button5
			// 
			this->button5->Location = System::Drawing::Point(294, 171);
			this->button5->Name = L"button5";
			this->button5->Size = System::Drawing::Size(75, 21);
			this->button5->TabIndex = 29;
			this->button5->Text = L"Convert";
			this->button5->UseVisualStyleBackColor = true;
			this->button5->Click += gcnew System::EventHandler(this, &unitconvert::button5_Click);
			// 
			// textDestGallons
			// 
			this->textDestGallons->Location = System::Drawing::Point(209, 172);
			this->textDestGallons->Name = L"textDestGallons";
			this->textDestGallons->ReadOnly = true;
			this->textDestGallons->Size = System::Drawing::Size(79, 20);
			this->textDestGallons->TabIndex = 28;
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->Location = System::Drawing::Point(158, 175);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(45, 13);
			this->label9->TabIndex = 27;
			this->label9->Text = L"Gallons:";
			// 
			// textSrcPounds
			// 
			this->textSrcPounds->Location = System::Drawing::Point(68, 172);
			this->textSrcPounds->Name = L"textSrcPounds";
			this->textSrcPounds->Size = System::Drawing::Size(79, 20);
			this->textSrcPounds->TabIndex = 26;
			this->textSrcPounds->TextChanged += gcnew System::EventHandler(this, &unitconvert::textSrcPounds_TextChanged);
			// 
			// label10
			// 
			this->label10->AutoSize = true;
			this->label10->Location = System::Drawing::Point(16, 175);
			this->label10->Name = L"label10";
			this->label10->Size = System::Drawing::Size(46, 13);
			this->label10->TabIndex = 25;
			this->label10->Text = L"Pounds:";
			// 
			// button6
			// 
			this->button6->Location = System::Drawing::Point(294, 145);
			this->button6->Name = L"button6";
			this->button6->Size = System::Drawing::Size(75, 21);
			this->button6->TabIndex = 24;
			this->button6->Text = L"Convert";
			this->button6->UseVisualStyleBackColor = true;
			this->button6->Click += gcnew System::EventHandler(this, &unitconvert::button6_Click);
			// 
			// textDestPounds
			// 
			this->textDestPounds->Location = System::Drawing::Point(209, 146);
			this->textDestPounds->Name = L"textDestPounds";
			this->textDestPounds->ReadOnly = true;
			this->textDestPounds->Size = System::Drawing::Size(79, 20);
			this->textDestPounds->TabIndex = 23;
			// 
			// label11
			// 
			this->label11->AutoSize = true;
			this->label11->Location = System::Drawing::Point(157, 149);
			this->label11->Name = L"label11";
			this->label11->Size = System::Drawing::Size(46, 13);
			this->label11->TabIndex = 22;
			this->label11->Text = L"Pounds:";
			// 
			// textSrcGallons
			// 
			this->textSrcGallons->Location = System::Drawing::Point(68, 146);
			this->textSrcGallons->Name = L"textSrcGallons";
			this->textSrcGallons->Size = System::Drawing::Size(79, 20);
			this->textSrcGallons->TabIndex = 21;
			this->textSrcGallons->TextChanged += gcnew System::EventHandler(this, &unitconvert::textSrcGallons_TextChanged);
			// 
			// label12
			// 
			this->label12->AutoSize = true;
			this->label12->Location = System::Drawing::Point(17, 149);
			this->label12->Name = L"label12";
			this->label12->Size = System::Drawing::Size(45, 13);
			this->label12->TabIndex = 20;
			this->label12->Text = L"Gallons:";
			// 
			// unitconvert
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(385, 205);
			this->Controls->Add(this->button5);
			this->Controls->Add(this->textDestGallons);
			this->Controls->Add(this->label9);
			this->Controls->Add(this->textSrcPounds);
			this->Controls->Add(this->label10);
			this->Controls->Add(this->button6);
			this->Controls->Add(this->textDestPounds);
			this->Controls->Add(this->label11);
			this->Controls->Add(this->textSrcGallons);
			this->Controls->Add(this->label12);
			this->Controls->Add(this->button4);
			this->Controls->Add(this->textDestDegrees);
			this->Controls->Add(this->label7);
			this->Controls->Add(this->textSrcRadians);
			this->Controls->Add(this->label8);
			this->Controls->Add(this->button3);
			this->Controls->Add(this->textDestRadians);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->textSrcDegrees);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->textDestFeet);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->textSrcMeters);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->textDestMeters);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->textSrcFeet);
			this->Controls->Add(this->label1);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedToolWindow;
			this->Name = L"unitconvert";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterParent;
			this->Text = L"Unit Converter";
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void button1_Click(System::Object^  sender, System::EventArgs^  e) {
				 if (String::IsNullOrEmpty(this->textSrcFeet->Text))
					 return;
				 double feet = Convert::ToDouble(this->textSrcFeet->Text);
				 double _meters = 0.3048 * feet;
				 double meters = Math::Round(_meters, 3);
				 this->textDestMeters->Text = Convert::ToString(meters);
			 }
private: System::Void button2_Click(System::Object^  sender, System::EventArgs^  e) {
				 if (String::IsNullOrEmpty(this->textSrcMeters->Text))
					 return;
				 double meters = Convert::ToDouble(this->textSrcMeters->Text);
				 double _feet = 3.28084 * meters;
				 double feet = Math::Round(_feet, 3);
				 this->textDestFeet->Text = Convert::ToString(feet);
		 }
private: System::Void textSrcFeet_TextChanged(System::Object^  sender, System::EventArgs^  e) {
			 this->textDestMeters->Text = "";
		 }
private: System::Void textSrcMeters_TextChanged(System::Object^  sender, System::EventArgs^  e) {
			 this->textDestFeet->Text = "";
		 }
private: System::Void textSrcDegrees_TextChanged(System::Object^  sender, System::EventArgs^  e) {
			 this->textDestRadians->Text = "";
		 }
private: System::Void textSrcRadians_TextChanged(System::Object^  sender, System::EventArgs^  e) {
			 this->textDestDegrees->Text = "";
		 }
private: System::Void button3_Click(System::Object^  sender, System::EventArgs^  e) {
			 if (String::IsNullOrEmpty(this->textSrcDegrees->Text))
					 return;
			 double degrees = Convert::ToDouble(this->textSrcDegrees->Text);
			 double _radians = 0.0174533 * degrees;
			 double radians = Math::Round(_radians, 6);
			 this->textDestRadians->Text = Convert::ToString(radians);
		 }
private: System::Void button4_Click(System::Object^  sender, System::EventArgs^  e) {
			 if (String::IsNullOrEmpty(this->textSrcRadians->Text))
					 return;
			 double radians = Convert::ToDouble(this->textSrcRadians->Text);
			 double _degrees = 57.2957795 * radians;
			 double degrees = Math::Round(_degrees, 3);
			 this->textDestDegrees->Text = Convert::ToString(degrees);
		 }
private: System::Void textSrcGallons_TextChanged(System::Object^  sender, System::EventArgs^  e) {
			 this->textDestPounds->Text = "";
		 }
private: System::Void textSrcPounds_TextChanged(System::Object^  sender, System::EventArgs^  e) {
			 this->textDestGallons->Text = "";
		 }
private: System::Void button6_Click(System::Object^  sender, System::EventArgs^  e) {
			 if (String::IsNullOrEmpty(this->textSrcGallons->Text))
					 return;
			 double _pounds = Convert::ToDouble(this->textSrcGallons->Text)*6.0;
			 double pounds = Math::Round(_pounds, 3);
			 this->textDestPounds->Text = Convert::ToString(pounds);
		 }
private: System::Void button5_Click(System::Object^  sender, System::EventArgs^  e) {
			 if (String::IsNullOrEmpty(this->textSrcPounds->Text))
					 return;
			 double _gallons = Convert::ToDouble(this->textSrcPounds->Text)/6.0;
			 double gallons = Math::Round(_gallons, 3);
			 this->textDestGallons->Text = Convert::ToString(gallons);
		 }
};
}

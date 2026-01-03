#pragma once

#include "fs10mat.h"

using namespace System;
using namespace System::ComponentModel;
using namespace System::Collections;
using namespace System::Windows::Forms;
using namespace System::Data;
using namespace System::Drawing;


namespace fsdsxtweak_edit {

	/// <summary>
	/// Summary for guidgen
	///
	/// WARNING: If you change the name of this class, you will need to change the
	///          'Resource File Name' property for the managed resource compiler tool
	///          associated with all .resx files this class depends on.  Otherwise,
	///          the designers will not be able to interact properly with localized
	///          resources associated with this form.
	/// </summary>
	public ref class guidgen : public System::Windows::Forms::Form
	{
	public:
		guidgen(void)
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
		~guidgen()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::TextBox^  textGUIDresult;
	private: System::Windows::Forms::Button^  button1;

	protected: 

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
			this->textGUIDresult = (gcnew System::Windows::Forms::TextBox());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// textGUIDresult
			// 
			this->textGUIDresult->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point, 
				static_cast<System::Byte>(0)));
			this->textGUIDresult->Location = System::Drawing::Point(22, 20);
			this->textGUIDresult->Name = L"textGUIDresult";
			this->textGUIDresult->Size = System::Drawing::Size(368, 26);
			this->textGUIDresult->TabIndex = 0;
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(138, 62);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(125, 29);
			this->button1->TabIndex = 1;
			this->button1->Text = L"Generate GUID";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &guidgen::button1_Click);
			// 
			// guidgen
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(412, 110);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->textGUIDresult);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedToolWindow;
			this->Name = L"guidgen";
			this->Text = L"GUID generator";
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	
	private: String^ build_guid()
	{
		return System::Guid::NewGuid().ToString();
	//	char result[80];	
	//	result[0] = '\0';
	////a guid has this format:
	////{5c1df273-034b-4e7f-953a-9d5e26f1646c}
	////8 hex - 4 hex - 4 hex - 4 hex - 12 hex
	//
	//char* legal = "01234567890abcdef";
	//int legal_length = 16;
	//int pos = 0;
	//result[pos] = '{';
	//pos++;
	//for (int k = 0; k <  8; k++)
	//{
	//	result[pos] = legal[rand()%16];
	//	pos++;
	//}
	//result[pos] = '-';
	//pos++;
	//for (int k = 0; k <  4; k++)
	//{
	//	result[pos] = legal[rand()%16];
	//	pos++;
	//}
	//result[pos] = '-';
	//pos++;
	//for (int k = 0; k <  4; k++)
	//{
	//	result[pos] = legal[rand()%16];
	//	pos++;
	//}
	//result[pos] = '-';
	//pos++;
	//for (int k = 0; k <  4; k++)
	//{
	//	result[pos] = legal[rand()%16];
	//	pos++;
	//}
	//result[pos] = '-';
	//pos++;
	//for (int k = 0; k <  12; k++)
	//{
	//	result[pos] = legal[rand()%16];
	//	pos++;
	//}
	//result[pos] = '}';
	//pos++;
	//result[pos] = '\0';

	//return c_to_string(result);
}
	private: System::Void button1_Click(System::Object^  sender, System::EventArgs^  e) {
				 this->textGUIDresult->Text = build_guid();
			 }
private: System::Void button2_Click(System::Object^  sender, System::EventArgs^  e) {
			this->textGUIDresult->Copy();
		 }
};
}

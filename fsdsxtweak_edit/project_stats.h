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
	/// Summary for project_stats
	///
	/// WARNING: If you change the name of this class, you will need to change the
	///          'Resource File Name' property for the managed resource compiler tool
	///          associated with all .resx files this class depends on.  Otherwise,
	///          the designers will not be able to interact properly with localized
	///          resources associated with this form.
	/// </summary>
	public ref class project_stats : public System::Windows::Forms::Form
	{
	public:
		project_stats(void)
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
		~project_stats()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::RichTextBox^  richTextBox1;
	protected: 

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
			this->richTextBox1 = (gcnew System::Windows::Forms::RichTextBox());
			this->SuspendLayout();
			// 
			// richTextBox1
			// 
			this->richTextBox1->BackColor = System::Drawing::SystemColors::Control;
			this->richTextBox1->BorderStyle = System::Windows::Forms::BorderStyle::None;
			this->richTextBox1->Cursor = System::Windows::Forms::Cursors::Default;
			this->richTextBox1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point, 
				static_cast<System::Byte>(0)));
			this->richTextBox1->Location = System::Drawing::Point(26, 23);
			this->richTextBox1->Name = L"richTextBox1";
			this->richTextBox1->ReadOnly = true;
			this->richTextBox1->Size = System::Drawing::Size(212, 119);
			this->richTextBox1->TabIndex = 0;
			this->richTextBox1->Text = L"";
			// 
			// project_stats
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(268, 165);
			this->Controls->Add(this->richTextBox1);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedToolWindow;
			this->Name = L"project_stats";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterParent;
			this->Text = L"Project summary";
			this->Load += gcnew System::EventHandler(this, &project_stats::project_stats_Load);
			this->FormClosing += gcnew System::Windows::Forms::FormClosingEventHandler(this, &project_stats::project_stats_FormClosing);
			this->ResumeLayout(false);

		}
#pragma endregion
	
	
	private: System::Void project_stats_Load(System::Object^  sender, System::EventArgs^  e) {
				
				this->richTextBox1->Clear();

				int some_content = 0;

				if (uses_global_tweaks)
				{
					some_content = 1;
					this->richTextBox1->AppendText("Global tweaks set");
					this->richTextBox1->AppendText("\n");
				}

				if (uses_globalcontact)
				{
					some_content = 1;
					this->richTextBox1->AppendText("Global landing gear tweaks set.");
					this->richTextBox1->AppendText("\n");
				}

				if (num_active_materials)
				{
					some_content = 1;
					this->richTextBox1->AppendText(c_to_string("Materials: "));
					this->richTextBox1->AppendText(Convert::ToString(num_active_materials));
					this->richTextBox1->AppendText("\n");
				}
				
				if (num_active_cameras)
				{
					some_content = 1;
					this->richTextBox1->AppendText(c_to_string("Exterior cameras: "));
					this->richTextBox1->AppendText(Convert::ToString(num_active_cameras));
					this->richTextBox1->AppendText("\n");
				}

				if (num_active_vccameras)
				{
					some_content = 1;
					this->richTextBox1->AppendText(c_to_string("VC cameras: "));
					this->richTextBox1->AppendText(Convert::ToString(num_active_vccameras));
					this->richTextBox1->AppendText("\n");
				}
				
				if (num_active_gears)
				{
					some_content = 1;
					this->richTextBox1->AppendText(c_to_string("Landing gear: "));
					this->richTextBox1->AppendText(Convert::ToString(num_active_gears));
					this->richTextBox1->AppendText("\n");
				}

				if (num_active_contacts)
				{
					some_content = 1;
					this->richTextBox1->AppendText(c_to_string("Contact points: "));
					this->richTextBox1->AppendText(Convert::ToString(num_active_contacts));
					this->richTextBox1->AppendText("\n");
				}
				
				if (num_active_tanks)
				{
					some_content = 1;
					this->richTextBox1->AppendText(c_to_string("Fuel tanks: "));
					this->richTextBox1->AppendText(Convert::ToString(num_active_tanks));
					this->richTextBox1->AppendText("\n");
				}
				
				if (num_active_stations)
				{
					some_content = 1;
					this->richTextBox1->AppendText(c_to_string("Weight stations: "));
					this->richTextBox1->AppendText(Convert::ToString(num_active_stations));
					this->richTextBox1->AppendText("\n");
				}

				if (num_active_exits)
				{
					some_content = 1;
					this->richTextBox1->AppendText(c_to_string("Exits: "));
					this->richTextBox1->AppendText(Convert::ToString(num_active_exits));
					this->richTextBox1->AppendText("\n");
				}

				if (num_active_smoke)
				{
					some_content = 1;
					this->richTextBox1->AppendText(c_to_string("Smoke emitters: "));
					this->richTextBox1->AppendText(Convert::ToString(num_active_smoke));
					this->richTextBox1->AppendText("\n");
				}

				if (num_active_ballast)
				{
					some_content = 1;
					this->richTextBox1->AppendText(c_to_string("Ballast tanks: "));
					this->richTextBox1->AppendText(Convert::ToString(num_active_ballast));
					this->richTextBox1->AppendText("\n");
				}

				if (!some_content)
				{
					this->richTextBox1->AppendText("No tweaks have been defined yet.\n");
				}
			 }
	private: System::Void project_stats_FormClosing(System::Object^  sender, System::Windows::Forms::FormClosingEventArgs^  e) {
				 this->richTextBox1->Clear();
			 }
};
}

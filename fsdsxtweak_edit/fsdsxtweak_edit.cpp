// fsdsxtweak_edit.cpp : main project file.

#include "stdafx.h"
#include "Form1.h"

using namespace fsdsxtweak_edit;

[STAThreadAttribute]
int main(array<System::String ^> ^args)
{
	// Enabling Windows XP visual effects before any controls are created
	Application::EnableVisualStyles();
	Application::SetCompatibleTextRenderingDefault(false); 

	//if we are going to use command line args, set them up
	file_arg[0] = '\0';
	file_arg_second[0] = '\0';
	part_import_arg[0] = '\0';
	material_import_arg[0] = '\0';
	num_args = args->Length;	

	if (args->Length > 0)
	{
		//do we have a request for version
		for (int k = 0; k < args->Length; k++)
		{
			if (args[k]->Contains("/version:"))
			{						
				String^ t = args[k]->Substring(9);				
				string_to_c(t, file_arg_second);				
				FILE* out = fopen(file_arg_second, "wt");
				fprintf(out, "%s\n", VERSION);
				fclose(out);
				return 0;
			}
		}

		//check if we need to import anything
		for (int k = 0; k < args->Length; k++)
		{
			if (args[k]->Contains("/parts:"))
			{
				String^ t = args[k]->Substring(7);
				string_to_c(t, part_import_arg);
			}else
			{
				if (args[k]->Contains("/materials:"))
				{
					String^ t = args[k]->Substring(11);
					string_to_c(t, material_import_arg);
				}else
					string_to_c(args[k], file_arg);
			}
			
		}
	}
	if (args->Length == 2)
	{		
		if (stricmp(file_arg, "/version") == 0)
		{
			string_to_c(args[1], file_arg_second);
			FILE* out = fopen(file_arg_second, "wt");
			fprintf(out, "%s\n", VERSION);
			fclose(out);
			return 0;
		}
	}

	// Create the main window and run it
	Application::Run(gcnew Form1());
	return 0;
}

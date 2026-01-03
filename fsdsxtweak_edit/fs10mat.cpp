#include "stdafx.h"

#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <ctype.h>

#include "fs10mat.h"

extern ModelParams param_cache;
extern FS10Material* material_cache;
extern int num_active_materials;


extern int num_active_cameras;
extern int num_active_vccameras;
global_contact globalcontact;

using namespace System::IO;
using namespace System;

int read_mode = MODE_NONE;
int ShadowMapReady = 0;
int UnitsMetric = 0;
FS10Material* material_cache;
contact* gear_cache;
contact* contact_cache;
int active_material = 0;
int active_station = 0;
int active_smoke = 0;
int active_camera = 0;
int active_vccamera = 0;
int active_exit = 0;
int active_tank = 0;
int active_ballast = 0;
int active_contact = 0;
int active_gear = 0;
int num_active_materials = 0;
char previous_material[1024];
char file_arg[1024];
char part_import_arg[1024];
char material_import_arg[1024];
char file_arg_second[1024];
int num_args;
int num_active_cameras = 0;
int num_active_contacts = 0;
int num_active_ballast = 0;
int num_active_vccameras = 0;
int uses_global_tweaks = 0;
int uses_globalcontact = 0;
camera* camera_cache;
camera* vccamera_cache;
int using_vc_cam = 0;
int selected_camera = 0;
int selected_vccamera = 0;
int selected_gear = 0;
int selected_contact = 0;
int num_active_gears = 0;
weight_station* station_cache = NULL;
int num_active_stations = 0;
fs_exit* exit_cache = NULL;
ballast* ballast_cache = NULL;
int num_active_exits = 0;
fueltank* tank_cache;
fueltank temptank;
int num_active_tanks = 0;
smoke* smoke_cache;
int num_active_smoke = 0;

char* emissive_strings[] =
{
	"(none)",
	"Additive",
	"AdditiveNightOnly",
	"AdditiveNightOnlyUserControlled",
	"AdditiveUserControlled",
	"Blend",
	"BlendUserControlled",
	"MultiplyBlend",			
	"MultiplyBlendUserControlled",	
};
int num_emissive_strings = 9;

char* src_dest_strings[] =
{
	"(none)",
	"Zero",
	"One",
	"SrcColor",
	"InvSrcColor",
	"SrcAlpha",
	"InvSrcAlpha",
	"DestAlpha",
	"InvDestAlpha",
	"DestColor",
	"InvDestColor"
};
int num_src_dest_strings = 11;

char* contact_point_type[] =
{
"None", 
"Wheel", 
"Scrape", 
"Skid", 
"Float", 
"Water Rudder"
};
int num_contact_point_type = 6;

char* contact_point_brake_map[] =
{
	"None",
	"Left Brake",
	"Right Brake"
};
int num_contact_point_brake_map = 3;

char* contact_point_sound_type[] =
{
	"Center Gear", 
    "Auxiliary Gear", 
    "Left Gear", 
    "Right Gear", 
    "Fuselage Scrape", 
    "Left Wing Scrape", 
    "Right Wing Scrape", 
    "Aux1 Scrape", 
    "Aux2 Scrape", 
    "Tail Scrape" 
};
int num_contact_point_sound_type = 10;

char* contact_point_gear_system_type[] =
{
	"Electrical",
	"Hydraulic",
	"Pneumatic",
	"Manual",
	"None"
};
int num_contact_point_gear_system_type = 5;

char* contact_point_emergency_extension_type[] =
{
	"None",
	"Pump",
	"Gravity"
};
int num_contact_point_emergency_extension_type = 3;

char* exits_type[] =
{
"Main",
"Cargo",
"Emergency"
};
int num_exits_type = 3;

char* stat_names[] =
{
"Materials:",
"Exterior cameras:",
"VC Cameras:",
"Landing gear:",
"Contact points:",
"Fuel tanks:",
"Weight stations:",
"Exits:",
"Smoke emitters:",
"Ballast tanks:"
};
int num_stat_names = 10;

int testint = 0;

int decode_strings(char* target, char** str, int size)
{	
	for (int k = 0; k < size; k++)
	{
		if (stricmp(target, str[k]) == 0)
			return k;
	}
	return 0;
}

char* origin_strings[] =
{	
	"Cockpit",
	"Virtual Cockpit",
	"Center",
	"Pilot",
	"Tower",
	"Fixed",
	"WorldObject"
};
int num_origin_strings = 7;

char* pbhadjust_strings[] =
{
	"(default)",
	"None",
	"Ordinal",
	"Swivel",
	"Orthogonal"
};
int num_pbhadjust_strings = 5;

char* track_strings[] =
{
	"(default)",
	"None",
	"FlyBy",
	"Track",
	"TrackBank",
	"FlatChase",
	"FlatChaseLocked"
};
int num_track_strings = 7;

char* showaxis_strings[] =
{
	"(default)",
	"Yes",
	"No",
	"FrontOnly"
};
int num_showaxis_strings = 4;

char* category_strings[] =
{	
	"Aircraft",
	"AirTraffic",
	"Cockpit",
	"Custom",
	"Outside",
	"Multiplayer",
	"Runway",
	"Scenery",
	"Tower"
};
int num_category_strings = 9;

char* hotkey_strings[] =
{
	"(none)",
	"1",
	"2",
	"3",
	"4",
	"5",
	"6",
	"7",
	"8",
	"9",
	"10"
};
int num_hotkey_strings = 11;

char* clipmode_strings[] =
{
	"(default)",
	"Normal",
	"Minimum",
	"Spot",
	"Tower"
};
int num_clipmode_strings = 5;

char* targetcat_strings[] =
{
	"(default)",
	"None",
	"AI Planes",
	"Fixed"
};
int num_targetcat_strings = 4;

char* fueltank_strings[] =
{
"Center 1",
"Center 2",
"Center 3",
"Left Main",
"Left Aux",
"Left Tip",
"Right Main",
"Right Aux",
"Right Tip",
"External 1",
"External 2"
};

char* tank_name_strings[] = {
		"center1",
		"center2",
		"center3",
		"leftmain",
		"leftaux",
		"lefttip",
		"rightmain",
		"rightaux",
		"righttip",
		"external1",
		"external2"
	};


int num_fueltank_strings = 11;

char* ballast_strings[] = {
	"Front Fuselage",
	"Rear Fuselage",
	"Left Outboard",
	"Left Inboard",
	"Right Inboard",
	"Right Outboard"
};

int num_ballast_strings = 6;



void alert(String^ s)
{
	System::Windows::Forms::MessageBox::Show(s, s);
}

void alert(char* str)
{
	alert(c_to_string(str));
}

int encode_blend_flag(char* value)
{
	for (int k = 0; k < num_src_dest_strings; k++)
	{
		if (stricmp(value, src_dest_strings[k]) == 0)
			return k;
	}
	return 0;
}

int encode_emissive_flag(char* value)
{
	for (int k = 0; k < num_emissive_strings; k++)
	{
		if (stricmp(value, emissive_strings[k]) == 0)
			return k;
	}
	return 0;
}

char* decode_blend_flag(int f)
{
	return src_dest_strings[f];
}

char* decode_emissive_flag(int f)
{
	return emissive_strings[f];
}

void trim(char* in)
{
	char temp[1024];

	int k = 0;
	while(isspace(in[k]))
		k++;
	
	if (k == 0)
		return;

	int o = 0;
	
	while(1)
	{
		if (in[k+o] == '\0')
		{			
			break;
		}

		in[o] = in[k+o];
		o++;

	}
	in[o] = '\0';

}

void trim_r(char*in)
{
	int k = strlen(in)-1;

	while(k > 0)
	{
		if (isspace(in[k]) || (in[k] == '\n') || (in[k] == '\r'))
			in[k] = '\0';
		else
			break;
		k--;
	}
}

int split_at_equals(char* in, char* prop, char* value)
{
	//trim whitespace off the input
	trim(in);		

	//find the value
	int k = 0;

	while(1)
	{		
		if ((in[k] == '=') || isspace(in[k]))
		{
			k++;		
			break;
		}
		if (in[k] == '\0')
			return 0;

		prop[k] = in[k];

		k++;
	}

	prop[k-1] = '\0';
	

	//now find the beginning of the property
	while(1)
	{
		if (in[k] == '\0')
		{
			return 0;
		}
		
		if (isspace(in[k]) || (in[k]=='='))
			k++;
		else
			break;				
	}

	int begink = k;
	int v = 0;
	//now stuff the value in
	while(1)
	{
		if (in[k] == '\0')
		{
			value[v] = '\0';
			if (begink == k)
				return 0;
			else
				break;
		}

		value[v] = in[k];

		k++;
		v++;
	}

	trim_r(value);

	return 1;
}

void clear_material_list()
{
	for (int k = 0; k < 512; k++)
	{
		material_cache[k].identifier[0] = '\0';
	}
}

char first_nonspace(char* b)
{
	int k = 0;
	while(isspace(b[k])) k++;
	return b[k];
}

int read_model(System::String^ fname)
{
	//process each line
	char buff[1024];
	char prop[1024];
	char value[1024];
	int model_mode = 0;

	int buff_offset;		

	//prep a byte reader
	System::IO::StreamReader^ strm = gcnew System::IO::StreamReader(fname);

	while(1)
	{		
		//fgets(buff, 1023, cfg);
		//if (feof(cfg))
		//	break;
		buff_offset = 0;
		while(1)
		{
			int rv = strm->Read();
			if (rv == -1)
			{
				return 1;				
			}
			if (rv == '\n')
			{
				buff[buff_offset] = '\0';			
				break;
			}
			buff[buff_offset] = rv;
			buff_offset++;
		}		

		//is this a comment line?
		char fns = first_nonspace(buff);
		if ((fns == '#') || (fns == '\0'))
			continue;

		//if we hit the model stuff
		if (strstr(buff, "["))
		{
			read_mode = MODE_NONE;
		}

		if (strstr(buff, "[model]"))
		{
			read_mode = MODE_MODEL;		
			model_mode = 1;
		}

		if (read_mode != MODE_MODEL)
			continue;

		if (split_at_equals(buff, prop, value) == 0)
			continue;				

		if (stricmp(prop, "ShadowMapReady") == 0)
		{
			if (model_mode)
			{
				ShadowMapReady = atoi(value);								
			}
		}

		if (stricmp(prop, "UnitsMetric") == 0)
		{
			if (model_mode)
			{
				UnitsMetric = atoi(value);								
			}
		}
	}

	strm->Close();	
	
}

int read_global(System::String^ fname)
{
	//process each line
	char buff[1024];
	char prop[1024];
	char value[1024];
	int model_mode = 0;

	int buff_offset;		

	//prep a byte reader
	System::IO::StreamReader^ strm = gcnew System::IO::StreamReader(fname);

	while(1)
	{		
		//fgets(buff, 1023, cfg);
		//if (feof(cfg))
		//	break;
		buff_offset = 0;
		while(1)
		{
			int rv = strm->Read();
			if (rv == -1)
			{
				return 1;				
			}
			if (rv == '\n')
			{
				buff[buff_offset] = '\0';			
				break;
			}
			buff[buff_offset] = rv;
			buff_offset++;
		}		

		//is this a comment line?
		char fns = first_nonspace(buff);
		if ((fns == '#') || (fns == '\0'))
			continue;

		//if we hit the model stuff
		if (strstr(buff, "["))
		{
			read_mode = MODE_NONE;
		}

		if (strstr(buff, "[contact_global]"))
		{
			read_mode = MODE_GLOBAL;		
			model_mode = 1;
		}

		if (read_mode != MODE_GLOBAL)
			continue;

		if (split_at_equals(buff, prop, value) == 0)
			continue;				

		if (stricmp(prop, "emergency_extension_type") == 0)
		{
			globalcontact.emergency_extension_type = atoi(value);
		}

		if (stricmp(prop, "gear_system_type") == 0)
		{
			globalcontact.gear_system_type = atoi(value);
		}

		if (stricmp(prop, "tailwheel_lock") == 0)
		{
			globalcontact.tailwheel_lock = atoi(value);
		}

		if (stricmp(prop, "static_pitch") == 0)
		{
			globalcontact.static_pitch = atof(value);
		}

		if (stricmp(prop, "static_cg_height") == 0)
		{
			globalcontact.static_cg_height = atof(value);
		}
	}

	strm->Close();	
	
}

String^ get_alphatestfunction_string(int offset)
{
	//these must sync up with the collection's order in comboAlphaTestFunction
	//(default)
	//Never
	//Less
	//Equal
	//LessEqual
	//Greater
	//NotEqual
	//GreaterEqual
	//Always

	switch(offset)
	{
	case 1:
		return "Never";
		break;
	case 2:
		return "Less";
		break;
	case 3:
		return "Equal";
		break;
	case 4:
		return "LessEqual";
		break;
	case 5:
		return "Greater";
		break;
	case 6:
		return "NotEqual";
		break;
	case 7:
		return "GreaterEqual";
		break;
	case 8:
		return "Always";
		break;
	default:
		return "";
		break;
	}
}

int get_alpha_test_function_from_str(char* str)
{
	//these must sync up with the collection's order in comboAlphaTestFunction
	//(default)
	//Never
	//Less
	//Equal
	//LessEqual
	//Greater
	//NotEqual
	//GreaterEqual
	//Always

	if (stricmp(str, "Never") == 0)
		{
			return 1;
		}
	if (stricmp(str, "Less") == 0)
		{
			return 2;
		}
	if (stricmp(str, "Equal") == 0)
		{
			return 3;
		}
	if (stricmp(str, "LessEqual") == 0)
		{
			return 4;
		}
	if (stricmp(str, "Greater") == 0)
		{
			return 5;
		}
	if (stricmp(str, "NotEqual") == 0)
		{
			return 6;
		}
	if (stricmp(str, "GreaterEqual") == 0)
		{
			return 7;
		}
	if (stricmp(str, "Always") == 0)
		{
			return 8;
		}

	return 0;
}

int read_materials(System::String^ fname)
{
	
	//process each line
	char buff[1024];
	char prop[1024];
	char value[1024];

	int buff_offset;
	num_active_materials = 0;	

	//prep a byte reader
	System::IO::StreamReader^ strm = gcnew System::IO::StreamReader(fname);

	int end = 0;
	while(!end)
	{		
		//fgets(buff, 1023, cfg);
		//if (feof(cfg))
		//	break;
		buff_offset = 0;
		int done = 0;
		int fileover = 0;

		//build the buff
		while(!done)
		{
			int rv = strm->Read();
			if (rv == -1)
			{
				fileover = 1;
				done = 1;				
			}
			if (rv == '\n')
			{
				buff[buff_offset] = '\0';			
				done = 1;
			}
			if (!fileover)
			{			
				buff[buff_offset] = rv;
				buff_offset++;
			}
		}		

		buff[buff_offset] = '\0';		

				//is this a comment line?
		char fns = first_nonspace(buff);
		if ((fns == '#') || (fns == '\0'))
		{
			if (fileover)
				end = 1;
			else
				continue;		
		}
	
		if (strstr(buff, "["))
		{
			read_mode = MODE_NONE;
		}

		//have we hit a new material
		if (strstr(buff, "[texture."))
		{		
			read_mode = MODE_TEXTURE;
			//extract the texture number from it			
			active_material = atoi(buff+strlen("[texture."));
			num_active_materials++;
			continue;
		}		

		if (read_mode != MODE_TEXTURE)
			continue;

		if (split_at_equals(buff, prop, value) == 0)
			continue;				

		if (stricmp(prop, "identifier") == 0)
		{
			strcpy(material_cache[active_material].identifier, value);			
			continue;
		}

		if (stricmp(prop, "diffuse") == 0)
		{
			strcpy(material_cache[active_material].diffuse, value);			
			continue;
		}
		
		if (stricmp(prop, "specular") == 0)
		{
			strcpy(material_cache[active_material].specular, value);									
			continue;
		}	

		if (stricmp(prop, "ambient") == 0)
		{
			strcpy(material_cache[active_material].ambient, value);			
			continue;
		}	

		if (stricmp(prop, "emissive") == 0)
		{
			strcpy(material_cache[active_material].emissive, value);			
			continue;
		}

		if (stricmp(prop, "reflection") == 0)
		{
			strcpy(material_cache[active_material].reflection, value);			
			continue;
		}

		if (stricmp(prop, "shininess") == 0)
		{
			strcpy(material_cache[active_material].shininess, value);			
			continue;
		}

		if (stricmp(prop, "bump") == 0)
		{
			strcpy(material_cache[active_material].bump, value);			
			continue;
		}

		if (stricmp(prop, "displacement") == 0)
		{
			strcpy(material_cache[active_material].displacement, value);			
			continue;
		}

		if (stricmp(prop, "detail") == 0)
		{
			strcpy(material_cache[active_material].detail, value);			
			continue;
		}

		if (stricmp(prop, "fresnel") == 0)
		{
			strcpy(material_cache[active_material].fresnel, value);			
			continue;
		}


		if (stricmp(prop, "AssumeVerticalNormal") == 0)
		{
			material_cache[active_material].ep_assume_vertical_normal = atoi(value);
		}

		if (stricmp(prop, "NoShadow") == 0)
		{
			material_cache[active_material].ep_no_shadow = atoi(value);
		}

		if (stricmp(prop, "NoZWrite") == 0)
		{
			material_cache[active_material].ep_no_z_write = atoi(value);
		}

		if (stricmp(prop, "PrelitVertices") == 0)
		{
			material_cache[active_material].ep_prelit_vertices = atoi(value);
		}

		if (stricmp(prop, "VolumeShadow") == 0)
		{
			material_cache[active_material].ep_volume_shadow = atoi(value);
		}

		if (stricmp(prop, "ZWriteAlpha") == 0)
		{
			material_cache[active_material].ep_z_write_alpha = atoi(value);
		}


		if (stricmp(prop, "environment_level_scale") == 0)
		{
			material_cache[active_material].EnvironmentLevelScale = atof(value);
		}

		if (stricmp(prop, "detail_scale") == 0)
		{
			material_cache[active_material].detail_scale = atof(value);
		}

		if (stricmp(prop, "bump_scale") == 0)
		{
			material_cache[active_material].bump_scale = atof(value);
		}

		if (stricmp(prop, "UseGlobalEnvironment") == 0)
		{
			material_cache[active_material].mp_use_global_env = atoi(value);
		}

		if (stricmp(prop, "BlendEnvironmentByInverseDiffuseAlpha") == 0)
		{
			material_cache[active_material].mp_blend_env_by_inv_diff_alpha = atoi(value);
		}

		if (stricmp(prop, "BlendEnvironmentBySpecularAlpha") == 0)
		{
			material_cache[active_material].mp_blend_env_by_specular_alpha = atoi(value);
		}

		if (stricmp(prop, "FresnelDiffuse") == 0)
		{
			material_cache[active_material].mp_fresnel_diffuse = atoi(value);
		}

		if (stricmp(prop, "FresnelSpecular") == 0)
		{
			material_cache[active_material].mp_fresnel_specular = atoi(value);
		}

		if (stricmp(prop, "FresnelEnvironment") == 0)
		{
			material_cache[active_material].mp_fresnel_env = atoi(value);
		}

		if (stricmp(prop, "PrecipitationUse") == 0)
		{
			material_cache[active_material].mp_precip_use = atoi(value);
		}

		if (stricmp(prop, "PrecipitationOffset") == 0)
		{
			material_cache[active_material].mp_precip_offset = atoi(value);
		}

		if (stricmp(prop, "PrecipitationOffsetValue") == 0)
		{
			material_cache[active_material].mp_precip_offset_value = atof(value);
		}

		if (stricmp(prop, "SpecularMapPowerScale") == 0)
		{
			material_cache[active_material].mp_specular_map_power_scale = atof(value);
		}

		if (stricmp(prop, "SpecularMapPowerScale") == 0)
		{
			material_cache[active_material].mp_specular_map_power_scale = atof(value);
		}

		/*
		char SrcBlend[80];
		char DestBlend[80];
		char EmissiveMode[80];	
		*/
		if (stricmp(prop, "SourceBlend") == 0)
		{
			material_cache[active_material].SrcBlendFLAG = encode_blend_flag(value);
		}
		if (stricmp(prop, "DestinationBlend") == 0)
		{
			material_cache[active_material].DestBlendFLAG = encode_blend_flag(value);
		}
		if (stricmp(prop, "EmissiveMode") == 0)
		{
			material_cache[active_material].EmissiveModeFLAG = encode_emissive_flag(value);
		}


		if (stricmp(prop, "AmbientLightScale") == 0)
		{
			material_cache[active_material].bloom_ambientlightscale = atof(value);
		}
		if (stricmp(prop, "SpecularBloomFloor") == 0)
		{
			material_cache[active_material].bloom_specularbloomfloor = atof(value);
		}
		
		if (stricmp(prop, "DoubleSided") == 0)
		{
			material_cache[active_material].misc_doublesided = atoi(value);
		}		
		if (stricmp(prop, "IsNNumber") == 0)
		{
			material_cache[active_material].misc_isnnumber = atoi(value);
		}		

		if (stricmp(prop, "AllowBloom") == 0)
		{
			material_cache[active_material].bloom_allowbloom = atoi(value)+1;
		}
		if (stricmp(prop, "BloomByCopy") == 0)
		{
			material_cache[active_material].bloom_bloombycopy = atoi(value);
		}
		if (stricmp(prop, "BloomModulatingByAlpha") == 0)
		{
			material_cache[active_material].bloom_bloommodulatingbyalpha = atoi(value);
		}
		if (stricmp(prop, "EmissiveBloom") == 0)
		{
			material_cache[active_material].bloom_emissivebloom = atoi(value);
		}
		if (stricmp(prop, "NoSpecularBloom") == 0)
		{
			material_cache[active_material].bloom_nospecularbloom = atoi(value);
		}

		//dave
		if (stricmp(prop, "diffuse_a") == 0)
		{
			material_cache[active_material].diffuse_a = atof(value);
		}
		if (stricmp(prop, "diffuse_r") == 0)
		{
			material_cache[active_material].diffuse_r = atof(value);
		}
		if (stricmp(prop, "diffuse_g") == 0)
		{
			material_cache[active_material].diffuse_g = atof(value);
		}
		if (stricmp(prop, "diffuse_b") == 0)
		{
			material_cache[active_material].diffuse_b = atof(value);
		}

		if (stricmp(prop, "specular_r") == 0)
		{
			material_cache[active_material].specular_r = atof(value);
		}
		if (stricmp(prop, "specular_g") == 0)
		{
			material_cache[active_material].specular_g = atof(value);
		}
		if (stricmp(prop, "specular_b") == 0)
		{
			material_cache[active_material].specular_b = atof(value);
		}
		if (stricmp(prop, "specular_power") == 0)
		{
			material_cache[active_material].specular_p = atof(value);
		}

		//v2.8 stuff
		if (stricmp(prop, "BlendDiffuseByInverseSpecularMapAlpha") == 0)
		{
			material_cache[active_material].BlendDiffuseByInverseSpecularMapAlpha = atoi(value);
		}
		if (stricmp(prop, "BlendDiffuseByBaseAlpha") == 0)
		{
			material_cache[active_material].BlendDiffuseByBaseAlpha = atoi(value);
		}
		if (stricmp(prop, "ForceTextureAddressWrapSetting") == 0)
		{
			material_cache[active_material].ForceTextureAddressWrapSetting = atoi(value);
		}
		if (stricmp(prop, "ForceTextureAddressClamp") == 0)
		{
			material_cache[active_material].ForceTextureAddressClamp = atoi(value);
		}
		if (stricmp(prop, "ZTestAlpha") == 0)
		{
			material_cache[active_material].Alpha_ZTestAlpha = atoi(value);
		}
		if (stricmp(prop, "AlphaTestValue") == 0)
		{
			material_cache[active_material].Alpha_AlphaTestValue = atof(value);
		}
		if (stricmp(prop, "FinalAlphaWrite") == 0)
		{
			material_cache[active_material].Alpha_FinalAlphaWrite = atoi(value);
		}
		if (stricmp(prop, "FinalAlphaWriteValue") == 0)
		{
			material_cache[active_material].Alpha_FinalAlphaWriteValue = atof(value);
		}		
		if (stricmp(prop, "AlphaTestFunction") == 0)
		{
			material_cache[active_material].Alpha_AlphaTestFunction = get_alpha_test_function_from_str(value);
		}		

		if (fileover)
			end = 1;
	}

	strm->Close();	
	pack_materials();
	return 0;
}

int read_stations(System::String^ fname)
{
	
	//process each line
	char buff[1024];
	char prop[1024];
	char value[1024];

	int buff_offset;
	num_active_stations = 0;	

	//prep a byte reader
	System::IO::StreamReader^ strm = gcnew System::IO::StreamReader(fname);

	int end = 0;
	while(!end)
	{		
		//fgets(buff, 1023, cfg);
		//if (feof(cfg))
		//	break;
		buff_offset = 0;
		int done = 0;
		int fileover = 0;

		//build the buff
		while(!done)
		{
			int rv = strm->Read();
			if (rv == -1)
			{
				fileover = 1;
				done = 1;				
			}
			if (rv == '\n')
			{
				buff[buff_offset] = '\0';			
				done = 1;
			}
			if (!fileover)
			{			
				buff[buff_offset] = rv;
				buff_offset++;
			}
		}		

		buff[buff_offset] = '\0';		

				//is this a comment line?
		char fns = first_nonspace(buff);
		if ((fns == '#') || (fns == '\0'))
		{
			if (fileover)
				end = 1;
			else
				continue;		
		}
	
		if (strstr(buff, "["))
		{
			read_mode = MODE_NONE;
		}

		//have we hit a new material
		if (strstr(buff, "[stationload."))
		{	
			read_mode = MODE_STATION;
			//extract the texture number from it			
			active_station = atoi(buff+strlen("[stationload."));			
			station_cache[active_station].naming_id = active_station;
			sprintf(station_cache[active_station].number, "stationload.%d", active_station);
			num_active_stations++;			
			continue;
		}		

		if (read_mode != MODE_STATION)
			continue;

		if (split_at_equals(buff, prop, value) == 0)
			continue;				

		if (stricmp(prop, "name") == 0)
		{
			strcpy(station_cache[active_station].name, value);					
			continue;
		}

		if (stricmp(prop, "weight") == 0)
		{
			station_cache[active_station].weight = atof(value);
			continue;
		}

		if (stricmp(prop, "x") == 0)
		{
			station_cache[active_station].x = atof(value);
			continue;
		}

		if (stricmp(prop, "y") == 0)
		{
			station_cache[active_station].y = atof(value);
			continue;
		}

		if (stricmp(prop, "z") == 0)
		{
			station_cache[active_station].z = atof(value);
			continue;
		}

		if (fileover)
			end = 1;
	}

	strm->Close();
	pack_stations();	
	return 0;
}

int read_exits(System::String^ fname)
{
	
	//process each line
	char buff[1024];
	char prop[1024];
	char value[1024];

	int buff_offset;
	num_active_exits = 0;	

	//prep a byte reader
	System::IO::StreamReader^ strm = gcnew System::IO::StreamReader(fname);

	int end = 0;
	while(!end)
	{		
		//fgets(buff, 1023, cfg);
		//if (feof(cfg))
		//	break;
		buff_offset = 0;
		int done = 0;
		int fileover = 0;

		//build the buff
		while(!done)
		{
			int rv = strm->Read();
			if (rv == -1)
			{
				fileover = 1;
				done = 1;				
			}
			if (rv == '\n')
			{
				buff[buff_offset] = '\0';			
				done = 1;
			}
			if (!fileover)
			{			
				buff[buff_offset] = rv;
				buff_offset++;
			}
		}		

		buff[buff_offset] = '\0';		

				//is this a comment line?
		char fns = first_nonspace(buff);
		if ((fns == '#') || (fns == '\0'))
		{
			if (fileover)
				end = 1;
			else
				continue;		
		}
	
		if (strstr(buff, "["))
		{
			read_mode = MODE_NONE;
		}

		//have we hit a new material
		if (strstr(buff, "[exit."))
		{		
			read_mode = MODE_EXIT;
			//extract the texture number from it			
			active_exit = atoi(buff+strlen("[exit."));			
			exit_cache[active_exit].naming_id = active_camera;
			sprintf(exit_cache[active_exit].number, "exit.%d", active_exit);
			num_active_exits++;			
			continue;
		}		

		if (read_mode != MODE_EXIT)
			continue;

		if (split_at_equals(buff, prop, value) == 0)
			continue;				

		if (stricmp(prop, "speed") == 0)
		{
			exit_cache[active_exit].speed = atof(value);
			continue;
		}

		if (stricmp(prop, "type") == 0)
		{
			exit_cache[active_exit].type = atoi(value);
			continue;
		}

		if (stricmp(prop, "x") == 0)
		{
			exit_cache[active_exit].x = atof(value);
			continue;
		}
		if (stricmp(prop, "y") == 0)
		{
			exit_cache[active_exit].y = atof(value);
			continue;
		}
		if (stricmp(prop, "z") == 0)
		{
			exit_cache[active_exit].z = atof(value);
			continue;
		}

		if (fileover)
		end = 1;
	}

	strm->Close();	
	pack_exits();
	return 0;
}

int read_smoke(System::String^ fname)
{
	
	//process each line
	char buff[1024];
	char prop[1024];
	char value[1024];

	int buff_offset;
	num_active_exits = 0;	

	//prep a byte reader
	System::IO::StreamReader^ strm = gcnew System::IO::StreamReader(fname);

	int end = 0;
	while(!end)
	{		
		//fgets(buff, 1023, cfg);
		//if (feof(cfg))
		//	break;
		buff_offset = 0;
		int done = 0;
		int fileover = 0;

		//build the buff
		while(!done)
		{
			int rv = strm->Read();
			if (rv == -1)
			{
				fileover = 1;
				done = 1;				
			}
			if (rv == '\n')
			{
				buff[buff_offset] = '\0';			
				done = 1;
			}
			if (!fileover)
			{			
				buff[buff_offset] = rv;
				buff_offset++;
			}
		}		

		buff[buff_offset] = '\0';		

				//is this a comment line?
		char fns = first_nonspace(buff);
		if ((fns == '#') || (fns == '\0'))
		{
			if (fileover)
				end = 1;
			else
				continue;		
		}
	
		if (strstr(buff, "["))
		{
			read_mode = MODE_NONE;
		}

		//have we hit a new material
		if (strstr(buff, "[smoke."))
		{		
			read_mode = MODE_SMOKE;
			//extract the texture number from it			
			active_smoke = atoi(buff+strlen("[smoke."));			
			smoke_cache[active_smoke].naming_id = active_smoke;
			sprintf(smoke_cache[active_smoke].number, "smoke.%d", active_smoke);
			num_active_smoke++;			
			continue;
		}		

		if (read_mode != MODE_SMOKE)
			continue;

		if (split_at_equals(buff, prop, value) == 0)
			continue;				

		if (stricmp(prop, "effect") == 0)
		{
			strcpy(smoke_cache[active_smoke].effect, value);
			continue;
		}		

		if (stricmp(prop, "x") == 0)
		{
			smoke_cache[active_smoke].x = atof(value);
			continue;
		}
		if (stricmp(prop, "y") == 0)
		{
			smoke_cache[active_smoke].y = atof(value);
			continue;
		}
		if (stricmp(prop, "z") == 0)
		{
			smoke_cache[active_smoke].z = atof(value);
			continue;
		}

		if (fileover)
		end = 1;
	}

	strm->Close();	
	pack_smoke();
	return 0;
}

int read_tanks(System::String^ fname)
{
	
	//process each line
	char buff[1024];
	char prop[1024];
	char value[1024];

	int buff_offset;
	num_active_exits = 0;	

	//prep a byte reader
	System::IO::StreamReader^ strm = gcnew System::IO::StreamReader(fname);

	int end = 0;
	while(!end)
	{		
		//fgets(buff, 1023, cfg);
		//if (feof(cfg))
		//	break;
		buff_offset = 0;
		int done = 0;
		int fileover = 0;

		//build the buff
		while(!done)
		{
			int rv = strm->Read();
			if (rv == -1)
			{
				fileover = 1;
				done = 1;				
			}
			if (rv == '\n')
			{
				buff[buff_offset] = '\0';			
				done = 1;
			}
			if (!fileover)
			{			
				buff[buff_offset] = rv;
				buff_offset++;
			}
		}		

		buff[buff_offset] = '\0';		

				//is this a comment line?
		char fns = first_nonspace(buff);
		if ((fns == '#') || (fns == '\0'))
		{
			if (fileover)
				end = 1;
			else
				continue;		
		}
	
		if (strstr(buff, "["))
		{
			read_mode = MODE_NONE;
		}

		//have we hit a new material
		if (strstr(buff, "[fueltank."))
		{		
			read_mode = MODE_TANK;
			//extract the texture number from it
			char tname[80];
			strcpy(tname, buff+strlen("[fueltank."));
			int l = strlen(tname);
			tname[l-3]='\0';
			active_tank = decode_strings(tname, tank_name_strings, num_fueltank_strings);
			if (active_tank != -1)
			{				
				tank_cache[active_tank].type = active_tank;		
				tank_cache[active_tank].inuse = 1;
				num_active_tanks++;				
			}
			continue;			
		}		

		if (read_mode != MODE_TANK)
			continue;

		if (split_at_equals(buff, prop, value) == 0)
			continue;				

		if (stricmp(prop, "usable") == 0)
		{
			tank_cache[active_tank].usable = atof(value);
			continue;
		}

		if (stricmp(prop, "unusable") == 0)
		{
			tank_cache[active_tank].unusable = atof(value);
			continue;
		}

		if (stricmp(prop, "x") == 0)
		{
			tank_cache[active_tank].x = atof(value);
			continue;
		}
		if (stricmp(prop, "y") == 0)
		{
			tank_cache[active_tank].y = atof(value);
			continue;
		}
		if (stricmp(prop, "z") == 0)
		{
			tank_cache[active_tank].z = atof(value);
			continue;
		}

		if (fileover)
		end = 1;
	}

	strm->Close();		
	pack_tanks();	
	return 0;
}

int read_gears(System::String^ fname)
{
	//process each line
	char buff[1024];
	char prop[1024];
	char value[1024];

	int buff_offset;
	num_active_gears = 0;	

	//prep a byte reader
	System::IO::StreamReader^ strm = gcnew System::IO::StreamReader(fname);

	int end = 0;
	while(!end)
	{		
		//fgets(buff, 1023, cfg);
		//if (feof(cfg))
		//	break;
		buff_offset = 0;
		int done = 0;
		int fileover = 0;

		//build the buff
		while(!done)
		{
			int rv = strm->Read();
			if (rv == -1)
			{
				fileover = 1;
				done = 1;				
			}
			if (rv == '\n')
			{
				buff[buff_offset] = '\0';			
				done = 1;
			}
			if (!fileover)
			{			
				buff[buff_offset] = rv;
				buff_offset++;
			}
		}		

		buff[buff_offset] = '\0';		

		//is this a comment line?
		char fns = first_nonspace(buff);
		if ((fns == '#') || (fns == '\0'))
		{
			if (fileover)
				end = 1;
			else
				continue;		
		}
	
		if (strstr(buff, "["))
		{
			read_mode = MODE_NONE;
		}

		//have we hit a new contact
		if (strstr(buff, "[gear."))
		{		
			read_mode = MODE_GEAR;
			//extract the texture number from it
			char tname[80];
			strcpy(tname, buff+strlen("[gear."));
			int l = strlen(tname);
			tname[l-3]='\0';
			active_gear = atoi(buff+strlen("[gear."));
			if (active_gear != -1)
			{				
				gear_cache[active_gear].identifier = active_gear;
				gear_cache[active_gear].naming_id = active_gear;
				sprintf(gear_cache[active_gear].number, "gear.%d", active_gear);				
				num_active_gears++;				
			}
			continue;			
		}		

		if (read_mode != MODE_GEAR)
			continue;

		if (split_at_equals(buff, prop, value) == 0)
			continue;		
			
		if (stricmp(prop, "class") == 0)
		{
			gear_cache[active_gear].Class = atoi(value);
			continue;
		}

		if (stricmp(prop, "sound_type") == 0)
		{
			gear_cache[active_gear].sound_type = atoi(value);
			continue;
		}

		if (stricmp(prop, "brake_map") == 0)
		{
			gear_cache[active_gear].brake_map = atoi(value);
			continue;
		}		

		if (stricmp(prop, "airspeed_limit") == 0)
		{
			gear_cache[active_gear].airspeed_limit = atof(value);
			continue;
		}	

		if (stricmp(prop, "damage_airspeed") == 0)
		{
			gear_cache[active_gear].damage_airspeed = atof(value);
			continue;
		}

		if (stricmp(prop, "damping_ratio") == 0)
		{
			gear_cache[active_gear].damping_ratio = atof(value);
			continue;
		}

		if (stricmp(prop, "extension_time") == 0)
		{
			gear_cache[active_gear].extension_time = atof(value);
			continue;
		}	

		if (stricmp(prop, "impact_damage_threshold") == 0)
		{
			gear_cache[active_gear].impact_damage_threshold = atof(value);
			continue;
		}

		if (stricmp(prop, "max_static_compression_ratio") == 0)
		{
			gear_cache[active_gear].max_static_compression_ratio = atof(value);
			continue;
		}	

		if (stricmp(prop, "retraction_time") == 0)
		{
			gear_cache[active_gear].retraction_time = atof(value);
			continue;
		}	

		if (stricmp(prop, "static_compression") == 0)
		{
			gear_cache[active_gear].static_compression = atof(value);
			continue;
		}	

		if (stricmp(prop, "steering_angle") == 0)
		{
			gear_cache[active_gear].steering_angle = atof(value);
			continue;
		}	

		if (stricmp(prop, "wheel_radius") == 0)
		{
			gear_cache[active_gear].wheel_radius = atof(value);
			continue;
		}	

		if (stricmp(prop, "x") == 0)
		{
			gear_cache[active_gear].x = atof(value);
			continue;
		}
		
		if (stricmp(prop, "y") == 0)
		{
			gear_cache[active_gear].y = atof(value);
			continue;
		}

		if (stricmp(prop, "z") == 0)
		{
			gear_cache[active_gear].z = atof(value);
			continue;
		}
		
		if (fileover)
		end = 1;
	}

	strm->Close();		
	pack_contacts(gear_cache);
	return 0;
}

int read_contacts(System::String^ fname)
{
	//process each line
	char buff[1024];
	char prop[1024];
	char value[1024];

	int buff_offset;
	num_active_contacts = 0;	

	//prep a byte reader
	System::IO::StreamReader^ strm = gcnew System::IO::StreamReader(fname);

	int end = 0;
	while(!end)
	{		
		//fgets(buff, 1023, cfg);
		//if (feof(cfg))
		//	break;
		buff_offset = 0;
		int done = 0;
		int fileover = 0;

		//build the buff
		while(!done)
		{
			int rv = strm->Read();
			if (rv == -1)
			{
				fileover = 1;
				done = 1;				
			}
			if (rv == '\n')
			{
				buff[buff_offset] = '\0';			
				done = 1;
			}
			if (!fileover)
			{			
				buff[buff_offset] = rv;
				buff_offset++;
			}
		}		

		buff[buff_offset] = '\0';		

		//is this a comment line?
		char fns = first_nonspace(buff);
		if ((fns == '#') || (fns == '\0'))
		{
			if (fileover)
				end = 1;
			else
				continue;		
		}
	
		if (strstr(buff, "["))
		{
			read_mode = MODE_NONE;
		}

		//have we hit a new contact
		if (strstr(buff, "[contact."))
		{		
			read_mode = MODE_CONTACT;
			//extract the texture number from it
			char tname[80];
			strcpy(tname, buff+strlen("[contact."));
			int l = strlen(tname);
			tname[l-3]='\0';
			active_contact = atoi(buff+strlen("[contact."));
			if (active_contact != -1)
			{				
				contact_cache[active_contact].identifier = active_contact;
				contact_cache[active_contact].naming_id = active_contact;
				sprintf(contact_cache[active_contact].number, "contact.%d", active_contact);				
				num_active_contacts++;				
			}
			continue;			
		}		

		if (read_mode != MODE_CONTACT)
			continue;

		if (split_at_equals(buff, prop, value) == 0)
			continue;				
		
		if (stricmp(prop, "class") == 0)
		{
			contact_cache[active_contact].Class = atoi(value);
			continue;
		}

		if (stricmp(prop, "sound_type") == 0)
		{
			contact_cache[active_contact].sound_type = atoi(value);
			continue;
		}

		if (stricmp(prop, "impact_damage_threshold") == 0)
		{
			contact_cache[active_contact].impact_damage_threshold = atof(value);
			continue;
		}

		if (stricmp(prop, "x") == 0)
		{
			contact_cache[active_contact].x = atof(value);
			continue;
		}
		
		if (stricmp(prop, "y") == 0)
		{
			contact_cache[active_contact].y = atof(value);
			continue;
		}

		if (stricmp(prop, "z") == 0)
		{
			contact_cache[active_contact].z = atof(value);
			continue;
		}
		
		if (fileover)
		end = 1;
	}

	strm->Close();		
	pack_contacts(contact_cache);
	return 0;
}


int read_ballast(System::String^ fname)
{
	
	//process each line
	char buff[1024];
	char prop[1024];
	char value[1024];

	int buff_offset;
	num_active_ballast = 0;	

	//prep a byte reader
	System::IO::StreamReader^ strm = gcnew System::IO::StreamReader(fname);

	int end = 0;
	while(!end)
	{		
		//fgets(buff, 1023, cfg);
		//if (feof(cfg))
		//	break;
		buff_offset = 0;
		int done = 0;
		int fileover = 0;

		//build the buff
		while(!done)
		{
			int rv = strm->Read();
			if (rv == -1)
			{
				fileover = 1;
				done = 1;				
			}
			if (rv == '\n')
			{
				buff[buff_offset] = '\0';			
				done = 1;
			}
			if (!fileover)
			{			
				buff[buff_offset] = rv;
				buff_offset++;
			}
		}		

		buff[buff_offset] = '\0';		

				//is this a comment line?
		char fns = first_nonspace(buff);
		if ((fns == '#') || (fns == '\0'))
		{
			if (fileover)
				end = 1;
			else
				continue;		
		}
	
		if (strstr(buff, "["))
		{
			read_mode = MODE_NONE;
		}

		//have we hit a new material
		if (strstr(buff, "[ballast."))
		{		
			read_mode = MODE_BALLAST;
			//extract the texture number from it
			char tname[80];
			strcpy(tname, buff+strlen("[ballast."));
			int l = strlen(tname);
			tname[l-3]='\0';
			active_ballast = atoi(buff+strlen("[ballast."));
			if (active_ballast != -1)
			{				
				ballast_cache[active_ballast].type = active_ballast;		
				ballast_cache[active_ballast].inuse = 1;
				num_active_ballast++;				
			}
			continue;			
		}		

		if (read_mode != MODE_BALLAST)
			continue;

		if (split_at_equals(buff, prop, value) == 0)
			continue;				

		if (stricmp(prop, "capacity") == 0)
		{
			ballast_cache[active_ballast].capacity = atof(value);
			continue;
		}

		if (stricmp(prop, "valve_index") == 0)
		{
			ballast_cache[active_ballast].valve_index = atoi(value);
			continue;
		}

		if (stricmp(prop, "x") == 0)
		{
			ballast_cache[active_ballast].x = atof(value);
			continue;
		}
		
		if (stricmp(prop, "y") == 0)
		{
			ballast_cache[active_ballast].y = atof(value);
			continue;
		}

		if (stricmp(prop, "z") == 0)
		{
			ballast_cache[active_ballast].z = atof(value);
			continue;
		}

		if (fileover)
		end = 1;
	}

	strm->Close();		
	pack_ballast();	
	return 0;
}

//read_cameras(fname, camera_cache, &num_active_cameras, "[camera.", "camera.", MODE_CAMERA);
int read_cameras(System::String^ fname, camera* cache, char* cfg_pattern, char* root_name, int TARGET_MODE)
{
	//process each line
	char buff[1024];
	char prop[1024];
	char value[1024];

	int buff_offset;	

	//prep a byte reader
	System::IO::StreamReader^ strm = gcnew System::IO::StreamReader(fname);
	
	int end = 0;
	while(!end)
	{		
		//fgets(buff, 1023, cfg);
		//if (feof(cfg))
		//	break;
		buff_offset = 0;
		int done = 0;
		int fileover = 0;

		//build the buff
		while(!done)
		{
			int rv = strm->Read();
			if (rv == -1)
			{
				fileover = 1;
				done = 1;				
			}
			if (rv == '\n')
			{
				buff[buff_offset] = '\0';			
				done = 1;
			}
			if (!fileover)
			{			
				buff[buff_offset] = rv;
				buff_offset++;
			}
		}		

		buff[buff_offset] = '\0';		

				//is this a comment line?
		char fns = first_nonspace(buff);
		if ((fns == '#') || (fns == '\0'))
		{
			if (fileover)
				end = 1;
			else
				continue;		
		}

		if (strstr(buff, "["))
		{
			read_mode = MODE_NONE;
		}

		//have we hit a new material
		if (strstr(buff, cfg_pattern))
		{		
			read_mode = TARGET_MODE;
			//extract the number from it			
			active_camera = atoi(buff+strlen(cfg_pattern));
			cache[active_camera].identifier = active_camera;
			cache[active_camera].naming_id = active_camera;
			sprintf(cache[active_camera].number, "%s.%d", root_name, active_camera);
			cache[active_camera].origin_index = 2;			
			continue;
		}		

		if (read_mode != TARGET_MODE)
			continue;
		
		if (split_at_equals(buff, prop, value) == 0)
			continue;				

		if (stricmp(prop, "title") == 0)
		{
			strcpy(cache[active_camera].title, value);			
			continue;
		}
				
		if (stricmp(prop, "initialzoom") == 0)
		{			
			cache[active_camera].initialzoom = atof(value);
		}
		if (stricmp(prop, "showpanel") == 0)
		{
			camera_cache[active_camera].showpanel = atoi(value);
		}
		if (stricmp(prop, "snappbhreturn") == 0)
		{
			cache[active_camera].snappbhreturn = atoi(value);
		}
		if (stricmp(prop, "showpanel") == 0)
		{
			cache[active_camera].showpanel = atoi(value);
		}
		if (stricmp(prop, "panpbhreturn") == 0)
		{
			cache[active_camera].panpbhreturn = atoi(value);
		}
		if (stricmp(prop, "allowzoom") == 0)
		{
			cache[active_camera].allowzoom = atoi(value);
		}
		if (stricmp(prop, "showweather") == 0)
		{
			cache[active_camera].showweather = atoi(value);
		}
		if (stricmp(prop, "xyzadjust") == 0)
		{
			cache[active_camera].xyzAdjust = atoi(value);
		}
		if (stricmp(prop, "AllowPbhAdjust") == 0)
		{
			cache[active_camera].AllowPbhAdjust = atoi(value);
		}
		if (stricmp(prop, "showlensflare") == 0)
		{
			cache[active_camera].showlensflare = atoi(value);
		}
		if (stricmp(prop, "momentumeffect") == 0)
		{
			cache[active_camera].momentumeffect = atoi(value);
		}
		if (stricmp(prop, "transition") == 0)
		{
			cache[active_camera].transition = atoi(value);
		}
		if (stricmp(prop, "instancedbased") == 0)
		{
			cache[active_camera].instancedbased = atoi(value);
		}
		if (stricmp(prop, "cyclehidden") == 0)
		{
			cache[active_camera].cyclehidden = atoi(value);
		}
		if (stricmp(prop, "snappbhadjust") == 0)
		{
			cache[active_camera].snappbhadjust_index = decode_strings(value, pbhadjust_strings, num_pbhadjust_strings);
		}
		if (stricmp(prop, "panpbhadjust") == 0)
		{
			cache[active_camera].panpbhadjust_index = decode_strings(value, pbhadjust_strings, num_pbhadjust_strings);
		}
		if (stricmp(prop, "hotkeyselect") == 0)
		{
			cache[active_camera].hotkeyselect_index = decode_strings(value, hotkey_strings, num_hotkey_strings);
		}
		if (stricmp(prop, "clipmode") == 0)
		{
			cache[active_camera].clipmode_index = decode_strings(value, clipmode_strings, num_clipmode_strings);
		}
		if (stricmp(prop, "targetcategory") == 0)
		{
			cache[active_camera].targetcategory_index = decode_strings(value, targetcat_strings, num_targetcat_strings);
		}
		if (stricmp(prop, "InitialXyz_x") == 0)
		{			
			cache[active_camera].InitialXyz_x = atof(value);
		}
		if (stricmp(prop, "InitialXyz_y") == 0)
		{
			cache[active_camera].InitialXyz_y = atof(value);
		}
		if (stricmp(prop, "InitialXyz_z") == 0)
		{
			cache[active_camera].InitialXyz_z = atof(value);
		}
		if (stricmp(prop, "InitialPbh_p") == 0)
		{
			cache[active_camera].InitialPbh_p = atof(value);
		}	
		if (stricmp(prop, "InitialPbh_b") == 0)
		{
			cache[active_camera].InitialPbh_b = atof(value);
		}	
		if (stricmp(prop, "InitialPbh_h") == 0)
		{
			cache[active_camera].InitialPbh_h = atof(value);
		}	
		if (stricmp(prop, "track") == 0)
		{			
			cache[active_camera].track_index = decode_strings(value, track_strings, num_track_strings);
		}
		if (stricmp(prop, "showaxis") == 0)
		{
			cache[active_camera].showaxis_index = decode_strings(value, showaxis_strings, num_showaxis_strings);
		}
		if (stricmp(prop, "smoothzoomtime") == 0)
		{
			cache[active_camera].smoothzoomtime = atof(value);
		}	
		if (stricmp(prop, "xyzRate") == 0)
		{
			cache[active_camera].xyzRate = atof(value);
		}	
		if (stricmp(prop, "xyzAccelleratorTime") == 0)
		{
			cache[active_camera].xyzAccelleratorTime = atof(value);
		}	
		if (stricmp(prop, "zoompanscalar") == 0)
		{
			cache[active_camera].zoompanscalar = atof(value);
		}	
		if (stricmp(prop, "pitchpanrate") == 0)
		{
			cache[active_camera].pitchpanrate = atof(value);
		}	
		if (stricmp(prop, "headingpanrate") == 0)
		{
			cache[active_camera].headingpanrate = atof(value);
		}
		if (stricmp(prop, "panacceleratortime") == 0)
		{
			cache[active_camera].panacceleratortime = atof(value);
		}
		if (stricmp(prop, "chasedistance") == 0)
		{
			cache[active_camera].chasedistance = atof(value);
		}
		if (stricmp(prop, "chaseheading") == 0)
		{
			cache[active_camera].chaseheading = atof(value);
		}
		if (stricmp(prop, "chasealtitude") == 0)
		{
			cache[active_camera].chasealtitude = atof(value);
		}
		if (stricmp(prop, "chasetime") == 0)
		{
			cache[active_camera].chasetime = atof(value);
		}
		if (stricmp(prop, "cyclehideradius") == 0)
		{
			cache[active_camera].cyclehideradius = atof(value);
		}
		if (stricmp(prop, "FixedAltitude") == 0)
		{
			cache[active_camera].FixedAltitude = atof(value);
		}
		if (stricmp(prop, "FixedLatitude") == 0)
		{
			cache[active_camera].FixedLatitude = atof(value);
		}
		if (stricmp(prop, "FixedLongitude") == 0)
		{
			cache[active_camera].FixedLongitude = atof(value);
		}		

		if (fileover)
			end = 1;
	
	}
		
	strm->Close();		
	return pack_cameras(cache);			
}


int read_cfg_file(System::String^ fname)
{
	read_model(fname);
	read_global(fname);
	read_materials(fname);
	num_active_cameras = read_cameras(fname, camera_cache, "[camera.", "camera", MODE_CAMERA);	
	num_active_vccameras = read_cameras(fname, vccamera_cache, "[vccamera.", "vccamera", MODE_VCCAMERA);
	read_gears(fname);
	read_contacts(fname);
	read_stations(fname);	
	read_exits(fname);
	read_tanks(fname);
	read_smoke(fname);
	read_ballast(fname);
	return 0;
}

int find_material_by_id(char* id)
{
	for (int k = 0; k < 512; k++)
	{
		if (stricmp(id, material_cache[k].identifier) == 0)
			return k;
	}

	return -1;
}

int find_camera_by_id(camera* cache, char* id)
{
	for (int k = 0; k < 512; k++)
	{
		if (stricmp(id, cache[k].number) == 0)
			return k;
	}

	return -1;
}

int find_camera_by_id(char* id)
{
	for (int k = 0; k < 512; k++)
	{
		if (stricmp(id, camera_cache[k].number) == 0)
			return k;
	}

	return -1;
}

int check_id_duplicates(char* desired_id)
{
	for (int k = 0; k < 512; k++)
	{
		if (stricmp(desired_id, material_cache[k].identifier) == 0)
			return 1;
	}

	return 0;
}

void string_to_c(String^ s, char* b)
{
	int k;
	for (k = 0; k < s->Length; k++)
	{
		b[k] = s[k];
	}
	b[k] = '\0';
}

System::String^ c_to_string(char* b)
{
	System::Text::StringBuilder^ sb = gcnew System::Text::StringBuilder;
	int k = 0;
	while(b[k] != '\0')
	{
		sb->Append((wchar_t)b[k]);		
		k++;
	};

	return sb->ToString();
}



void old_pack_materials()
{
	//ensure no empty spaces exist in the material_cache
	for (int k = 0; k < 511; k++)
	{
		//is this a valid material?
		if (material_cache[k].identifier[0])
			continue;		

		//move all the rest up by minus one
		for (int y = k; y < 511; y++)
		{
			material_cache[y].copy(&material_cache[y+1]);
		}
				
	}

	//update number active
	num_active_materials = 0;
	for (int k = 0; k < 511; k++)
	{
		//is this a valid material?
		if (material_cache[k].identifier[0])
			num_active_materials++;
	}
}

void pack_materials()
{
	//ensure no empty spaces exist in the cache
	FS10Material temp;
	for (int k = 0; k < 511; k++)
	{
		//is this a valid cam?
		if (material_cache[k].identifier[0])
			continue;		
		
		//find the next non-blank space
		int nextreal = k;
		int donesearch = 0;
		int doswap = 0;
	
		while(!donesearch)
		{
			if (material_cache[nextreal].identifier[0] == '\0')
				nextreal++;
			else
			{
				donesearch = 1;
				doswap = 1;
			}
			if (nextreal > 511)
				donesearch = 1;
		}
	
		if (doswap)
		{
			//swap this blank with the nextreal	
			temp.clear();
			temp.copy(&material_cache[k]);	
			material_cache[k].clear();
			material_cache[k].copy(&material_cache[nextreal]);
			material_cache[nextreal].clear();
			material_cache[nextreal].copy(&temp);						
		}
		else
			break;

	}

	//update number active
	num_active_materials = 0;
	for (int k = 0; k < 511; k++)
	{
		//is this a valid material?
		if (material_cache[k].identifier[0])
			num_active_materials++;
	}
}

void pack_tanks()
{
	//all we need to do is update the num_active_tanks
	num_active_tanks = 0;
	for (int k = 0; k < 11; k++)
	{
		if (tank_cache[k].inuse)
			num_active_tanks++;
	}
}

void pack_stations()
{
	//ensure no empty spaces exist in the cache
	weight_station temp;
	for (int k = 0; k < 511; k++)
	{
		//is this a valid cam?
		if (station_cache[k].number[0])
			continue;		
		
		//find the next non-blank space
		int nextreal = k;
		int donesearch = 0;
		int doswap = 0;
	
		while(!donesearch)
		{
			if (station_cache[nextreal].number[0] == '\0')
				nextreal++;
			else
			{
				donesearch = 1;
				doswap = 1;
			}
			if (nextreal > 511)
				donesearch = 1;
		}
	
		if (doswap)
		{
			//swap this blank with the nextreal	
			temp.clear();
			temp.copy(&station_cache[k]);	
			station_cache[k].clear();
			station_cache[k].copy(&station_cache[nextreal]);
			station_cache[nextreal].clear();
			station_cache[nextreal].copy(&temp);						
		}
		else
			break;

	}

	//update number active
	num_active_stations = 0;
	for (int k = 0; k < 511; k++)
	{
		//is this a valid material?
		if (station_cache[k].number[0])
			num_active_stations++;
	}	
}

void pack_smoke()
{
	//ensure no empty spaces exist in the cache
	smoke temp;
	for (int k = 0; k < 511; k++)
	{
		//is this a valid cam?
		if (smoke_cache[k].number[0])
			continue;		
		
		//find the next non-blank space
		int nextreal = k;
		int donesearch = 0;
		int doswap = 0;
	
		while(!donesearch)
		{
			if (smoke_cache[nextreal].number[0] == '\0')
				nextreal++;
			else
			{
				donesearch = 1;
				doswap = 1;
			}
			if (nextreal > 511)
				donesearch = 1;
		}
	
		if (doswap)
		{
			//swap this blank with the nextreal	
			temp.clear();
			temp.copy(&smoke_cache[k]);	
			smoke_cache[k].clear();
			smoke_cache[k].copy(&smoke_cache[nextreal]);
			smoke_cache[nextreal].clear();
			smoke_cache[nextreal].copy(&temp);						
		}
		else
			break;

	}

	//update number active
	num_active_smoke= 0;
	for (int k = 0; k < 511; k++)
	{
		//is this a valid material?
		if (smoke_cache[k].number[0])
			num_active_smoke++;
	}	
}

void pack_exits()
{
	//ensure no empty spaces exist in the cache
	fs_exit temp;
	for (int k = 0; k < 511; k++)
	{
		//is this a valid cam?
		if (exit_cache[k].number[0])
			continue;		
		
		//find the next non-blank space
		int nextreal = k;
		int donesearch = 0;
		int doswap = 0;
	
		while(!donesearch)
		{
			if (exit_cache[nextreal].number[0] == '\0')
				nextreal++;
			else
			{
				donesearch = 1;
				doswap = 1;
			}
			if (nextreal > 511)
				donesearch = 1;
		}
	
		if (doswap)
		{
			//swap this blank with the nextreal	
			temp.clear();
			temp.copy(&exit_cache[k]);	
			exit_cache[k].clear();
			exit_cache[k].copy(&exit_cache[nextreal]);
			exit_cache[nextreal].clear();
			exit_cache[nextreal].copy(&temp);						
		}
		else
			break;

	}

	//update number active
	num_active_exits= 0;
	for (int k = 0; k < 511; k++)
	{
		//is this a valid material?
		if (exit_cache[k].number[0])
			num_active_exits++;
	}
}

void pack_ballast()
{
	//all we need to do is update the num_active_tanks
	num_active_ballast = 0;
	for (int k = 0; k < 6; k++)
	{
		if (ballast_cache[k].inuse)
			num_active_ballast++;
	}
}


int pack_cameras(camera* cache)
{

	//ensure no empty spaces exist in the cache
	camera temp;
	for (int k = 0; k < 511; k++)
	{
		//is this a valid cam?
		if (cache[k].naming_id != -1)
			continue;		
		
		//find the next non-blank space
		int nextreal = k;
		int donesearch = 0;
		int doswap = 0;
	
		while(!donesearch)
		{
			if (cache[nextreal].naming_id == -1)
				nextreal++;
			else
			{
				donesearch = 1;
				doswap = 1;
			}
			if (nextreal > 511)
				donesearch = 1;
		}
	
		if (doswap)
		{
			//swap this blank with the nextreal	
			temp.clear();
			temp.copy(&cache[k]);	
			cache[k].clear();
			cache[k].copy(&cache[nextreal]);
			cache[nextreal].clear();
			cache[nextreal].copy(&temp);						
		}
		else
			break;
	}

	//update number active
	int num = 0;
	for (int k = 0; k < 511; k++)
	{
		//is this a valid material?
		if (cache[k].naming_id != -1)
			num++;
	}	
	return num;
}

int pack_contacts(contact* cache)
{

	//ensure no empty spaces exist in the cache
	contact temp;
	for (int k = 0; k < 511; k++)
	{
		//is this a valid cam?
		if (cache[k].naming_id != -1)
			continue;		
		
		//find the next non-blank space
		int nextreal = k;
		int donesearch = 0;
		int doswap = 0;
	
		while(!donesearch)
		{
			if (cache[nextreal].naming_id == -1)
				nextreal++;
			else
			{
				donesearch = 1;
				doswap = 1;
			}
			if (nextreal > 511)
				donesearch = 1;
		}
	
		if (doswap)
		{
			//swap this blank with the nextreal	
			temp.clear();
			temp.copy(&cache[k]);	
			cache[k].clear();
			cache[k].copy(&cache[nextreal]);
			cache[nextreal].clear();
			cache[nextreal].copy(&temp);						
		}
		else
			break;
	}

	//update number active
	int num = 0;
	for (int k = 0; k < 511; k++)
	{
		//is this a valid material?
		if (cache[k].naming_id != -1)
			num++;
	}	
	return num;
}

void write_materials(System::IO::StreamWriter^ file);
void write_stations(System::IO::StreamWriter^ file);
void write_smoke(System::IO::StreamWriter^ file);
void write_exits(System::IO::StreamWriter^ file);
void write_cameras(camera* cache, int num_active, String^ sec, System::IO::StreamWriter^ file);


int write_cfg_file(System::String^ fname)
{
	System::IO::StreamWriter^ file = gcnew System::IO::StreamWriter(fname);
	
	if (ShadowMapReady || UnitsMetric)
	{
		file->WriteLine("[model]");
		if (ShadowMapReady)
			file->WriteLine("ShadowMapReady=1");
		if (UnitsMetric)
			file->WriteLine("UnitsMetric=1");
		file->WriteLine();
	}

	write_materials(file);
	write_cameras(camera_cache, num_active_cameras, "camera", file);
	write_cameras(vccamera_cache, num_active_vccameras, "vccamera", file);
	write_gears(file);
	write_global_gear(file);
	write_stations(file);
	write_exits(file);
	write_tanks(file);
	write_smoke(file);
	write_ballast(file);
	write_contacts(file);

	file->Close();
	return 0;
}

void write_global_gear(System::IO::StreamWriter^ file)
{
	file->WriteLine("[contact_global]");		
	file->WriteLine("emergency_extension_type={0}",globalcontact.emergency_extension_type);
	file->WriteLine("gear_system_type={0}", globalcontact.gear_system_type);
	file->WriteLine("tailwheel_lock={0}", globalcontact.tailwheel_lock);
	if (globalcontact.static_pitch != -1)
		file->WriteLine("static_pitch={0}", globalcontact.static_pitch);
	if (globalcontact.static_cg_height != -1)
		file->WriteLine("static_cg_height={0}", globalcontact.static_cg_height);
	file->WriteLine();
}


void write_gears(System::IO::StreamWriter^ file)
{
	for (int k = 0; k < num_active_gears; k++)
	{
		file->Write("[gear.{0}]", k);
		file->WriteLine();
		
		contact defaultgear;

		file->WriteLine("class={0}", gear_cache[k].Class);
		file->WriteLine("sound_type={0}", gear_cache[k].sound_type);
		file->WriteLine("brake_map={0}", gear_cache[k].brake_map);

		if (gear_cache[k].airspeed_limit != defaultgear.airspeed_limit)			
			file->WriteLine("airspeed_limit={0}", gear_cache[k].airspeed_limit);
		if (gear_cache[k].damage_airspeed != defaultgear.damage_airspeed)
			file->WriteLine("damage_airspeed={0}", gear_cache[k].damage_airspeed);				
		if (gear_cache[k].damping_ratio != defaultgear.damping_ratio)
			file->WriteLine("damping_ratio={0}", gear_cache[k].damping_ratio);				
		if (gear_cache[k].extension_time != defaultgear.extension_time)
			file->WriteLine("extension_time={0}", gear_cache[k].extension_time);				
		if (gear_cache[k].impact_damage_threshold != defaultgear.impact_damage_threshold)
			file->WriteLine("impact_damage_threshold={0}", gear_cache[k].impact_damage_threshold);				
		if (gear_cache[k].max_static_compression_ratio != defaultgear.max_static_compression_ratio)
			file->WriteLine("max_static_compression_ratio={0}", gear_cache[k].max_static_compression_ratio);				
		if (gear_cache[k].retraction_time != defaultgear.retraction_time)
			file->WriteLine("retraction_time={0}", gear_cache[k].retraction_time);				
		if (gear_cache[k].sound_type != defaultgear.sound_type)
			file->WriteLine("sound_type={0}", gear_cache[k].sound_type);				
		if (gear_cache[k].static_compression != defaultgear.static_compression)
			file->WriteLine("static_compression={0}", gear_cache[k].static_compression);				
		if (gear_cache[k].steering_angle != defaultgear.steering_angle)
			file->WriteLine("steering_angle={0}", gear_cache[k].steering_angle);				
		if (gear_cache[k].wheel_radius != defaultgear.wheel_radius)
			file->WriteLine("wheel_radius={0}", gear_cache[k].wheel_radius);				
		if (gear_cache[k].x != defaultgear.x)
			file->WriteLine("x={0}", gear_cache[k].x);							
		if (gear_cache[k].y != defaultgear.y)
			file->WriteLine("y={0}", gear_cache[k].y);							
		if (gear_cache[k].z != defaultgear.z)
			file->WriteLine("z={0}", gear_cache[k].z);							
		file->WriteLine();
	}
}

void write_contacts(System::IO::StreamWriter^ file)
{
	for (int k = 0; k < num_active_contacts; k++)
	{
		if (contact_cache[k].naming_id == -1)
			continue;

		file->Write("[contact.{0}]", contact_cache[k].naming_id);
		file->WriteLine();
		
		contact defaultcontact;		

		file->WriteLine("class={0}", contact_cache[k].Class);
		
		file->WriteLine("sound_type={0}", contact_cache[k].sound_type);		
		
		if (contact_cache[k].impact_damage_threshold != defaultcontact.impact_damage_threshold)
			file->WriteLine("impact_damage_threshold={0}", contact_cache[k].impact_damage_threshold);				
				
		if (contact_cache[k].x != defaultcontact.x)
			file->WriteLine("x={0}", contact_cache[k].x);							
		if (contact_cache[k].y != defaultcontact.y)
			file->WriteLine("y={0}", contact_cache[k].y);							
		if (contact_cache[k].z != defaultcontact.z)
			file->WriteLine("z={0}", contact_cache[k].z);							
		file->WriteLine();

	}
}

void write_exits(System::IO::StreamWriter^ file)
{
	for (int k = 0; k < num_active_exits; k++)
	{
		file->Write("[exit.{0}]", exit_cache[k].naming_id);
		file->WriteLine();
		
		fs_exit defaultexit;		

		file->WriteLine("type={0}", exit_cache[k].type);

		if (exit_cache[k].speed != defaultexit.speed)
			file->WriteLine("speed={0}", exit_cache[k].speed);
		
		if (exit_cache[k].x != defaultexit.x)
			file->WriteLine("x={0}", exit_cache[k].x);
		if (exit_cache[k].y != defaultexit.y)
			file->WriteLine("y={0}", exit_cache[k].y);
		if (exit_cache[k].z != defaultexit.z)
			file->WriteLine("z={0}", exit_cache[k].z);
		file->WriteLine();
	}
}

void write_smoke(System::IO::StreamWriter^ file)
{
	for (int k = 0; k < num_active_smoke; k++)
	{
		file->Write("[smoke.{0}]", smoke_cache[k].naming_id);
		file->WriteLine();
		
		smoke defaultsmoke;				

		if (smoke_cache[k].effect[0])
			file->WriteLine("effect={0}", c_to_string(smoke_cache[k].effect));
		
		if (smoke_cache[k].x != defaultsmoke.x)
			file->WriteLine("x={0}", smoke_cache[k].x);
		if (smoke_cache[k].y != defaultsmoke.y)
			file->WriteLine("y={0}", smoke_cache[k].y);
		if (smoke_cache[k].z != defaultsmoke.z)
			file->WriteLine("z={0}", smoke_cache[k].z);
		file->WriteLine();
	}
}

void write_tanks(System::IO::StreamWriter^ file)
{
	for (int k = 0; k < 11; k++)
	{
		if (!tank_cache[k].inuse)
			continue;

		file->Write("[fueltank.{0}]", c_to_string(tank_name_strings[tank_cache[k].type]));
		file->WriteLine();
		
		fueltank defaulttank;		

		if (tank_cache[k].usable != defaulttank.usable)
			file->WriteLine("usable={0}", tank_cache[k].usable);
		if (tank_cache[k].unusable != defaulttank.unusable)
			file->WriteLine("unusable={0}", tank_cache[k].unusable);
		if (tank_cache[k].x != defaulttank.x)
			file->WriteLine("x={0}", tank_cache[k].x);
		if (tank_cache[k].y != defaulttank.y)
			file->WriteLine("y={0}", tank_cache[k].y);
		if (tank_cache[k].z != defaulttank.z)
			file->WriteLine("z={0}", tank_cache[k].z);
		file->WriteLine();
	}
}

void write_ballast(System::IO::StreamWriter^ file)
{
	for (int k = 0; k < 11; k++)
	{
		if (!ballast_cache[k].inuse)
			continue;

		file->Write("[ballast.{0}]", k);
		file->WriteLine();
		
		ballast defaulttank;		

		if (ballast_cache[k].capacity != defaulttank.capacity)
			file->WriteLine("capacity={0}", ballast_cache[k].capacity);		
		file->WriteLine("valve_index={0}", ballast_cache[k].valve_index);

		if (ballast_cache[k].x != defaulttank.x)
			file->WriteLine("x={0}", ballast_cache[k].x);
		if (ballast_cache[k].y != defaulttank.y)
			file->WriteLine("y={0}", ballast_cache[k].y);
		if (ballast_cache[k].z != defaulttank.z)
			file->WriteLine("z={0}", ballast_cache[k].z);
		
		file->WriteLine();
	}
}

void write_materials(System::IO::StreamWriter^ file)
{
	for (int k = 0; k < num_active_materials; k++)
	{
		file->Write("[texture.{0}]", k);
		file->WriteLine();		

		if (material_cache[k].identifier[0])
			file->WriteLine("identifier={0}", c_to_string(material_cache[k].identifier));			

		if (material_cache[k].diffuse_a != -1)
		{
			file->WriteLine("diffuse_a={0}", material_cache[k].diffuse_a);
		}
		if (material_cache[k].diffuse_r != -1)
		{
			file->WriteLine("diffuse_r={0}", material_cache[k].diffuse_r);
		}
		if (material_cache[k].diffuse_g != -1)
		{
			file->WriteLine("diffuse_g={0}", material_cache[k].diffuse_g);
		}
		if (material_cache[k].diffuse_b != -1)
		{
			file->WriteLine("diffuse_b={0}", material_cache[k].diffuse_b);
		}
		if (material_cache[k].specular_r != -1)
		{
			file->WriteLine("specular_r={0}", material_cache[k].specular_r);
		}
		if (material_cache[k].specular_g != -1)
		{
			file->WriteLine("specular_g={0}", material_cache[k].specular_g);
		}
		if (material_cache[k].specular_b != -1)
		{
			file->WriteLine("specular_b={0}", material_cache[k].specular_b);
		}
		if (material_cache[k].specular_p != -1)
		{
			file->WriteLine("specular_power={0}", material_cache[k].specular_p);
		}

		if (material_cache[k].diffuse[0])
			file->WriteLine("diffuse={0}", c_to_string(material_cache[k].diffuse));			

		if (material_cache[k].specular[0])
			file->WriteLine("specular={0}", c_to_string(material_cache[k].specular));			

		if (material_cache[k].ambient[0])
			file->WriteLine("ambient={0}", c_to_string(material_cache[k].ambient));			

		if (material_cache[k].emissive[0])
			file->WriteLine("emissive={0}", c_to_string(material_cache[k].emissive));			

		if (material_cache[k].reflection[0])
			file->WriteLine("reflection={0}", c_to_string(material_cache[k].reflection));			

		if (material_cache[k].shininess[0])
			file->WriteLine("shininess={0}", c_to_string(material_cache[k].shininess));			

		if (material_cache[k].bump[0])
			file->WriteLine("bump={0}", c_to_string(material_cache[k].bump));			

		if (material_cache[k].displacement[0])
			file->WriteLine("displacement={0}", c_to_string(material_cache[k].displacement));			

		if (material_cache[k].detail[0])
			file->WriteLine("detail={0}", c_to_string(material_cache[k].detail));			

		if (material_cache[k].fresnel[0])
			file->WriteLine("fresnel={0}", c_to_string(material_cache[k].fresnel));			

		if (material_cache[k].EnvironmentLevelScale)
			file->WriteLine("environment_level_scale={0}", material_cache[k].EnvironmentLevelScale);			
		
		if (material_cache[k].detail_scale)
			file->WriteLine("detail_scale={0}", material_cache[k].detail_scale);			

		if (material_cache[k].bump_scale)
			file->WriteLine("bump_scale={0}", material_cache[k].bump_scale);			
		
		if (material_cache[k].ep_assume_vertical_normal)
			file->WriteLine("AssumeVerticalNormal={0}", material_cache[k].ep_assume_vertical_normal);			
	
		if (material_cache[k].ep_z_write_alpha)
			file->WriteLine("ZWriteAlpha={0}", material_cache[k].ep_z_write_alpha);			

		if (material_cache[k].ep_no_z_write)
			file->WriteLine("NoZWrite={0}", material_cache[k].ep_no_z_write);			

		if (material_cache[k].ep_volume_shadow)
			file->WriteLine("VolumeShadow={0}", material_cache[k].ep_volume_shadow);			

		if (material_cache[k].ep_no_shadow)
			file->WriteLine("NoShadow={0}", material_cache[k].ep_no_shadow);			

		if (material_cache[k].ep_prelit_vertices)
			file->WriteLine("PrelitVertices={0}", material_cache[k].ep_prelit_vertices);			

		if (material_cache[k].mp_use_global_env)
			file->WriteLine("UseGlobalEnvironment={0}", material_cache[k].mp_use_global_env);			

		if (material_cache[k].mp_blend_env_by_inv_diff_alpha)
			file->WriteLine("BlendEnvironmentByInverseDiffuseAlpha={0}", material_cache[k].mp_blend_env_by_inv_diff_alpha);			

		if (material_cache[k].mp_blend_env_by_specular_alpha)
			file->WriteLine("BlendEnvironmentBySpecularAlpha={0}", material_cache[k].mp_blend_env_by_specular_alpha);			

		if (material_cache[k].mp_fresnel_diffuse)
			file->WriteLine("FresnelDiffuse={0}", material_cache[k].mp_fresnel_diffuse);			

		if (material_cache[k].mp_fresnel_specular)
			file->WriteLine("FresnelSpecular={0}", material_cache[k].mp_fresnel_specular);			

		if (material_cache[k].mp_fresnel_env)
			file->WriteLine("FresnelEnvironment={0}", material_cache[k].mp_fresnel_env);			

		if (material_cache[k].mp_precip_use)
			file->WriteLine("PrecipitationUse={0}", material_cache[k].mp_precip_use);			

		if (material_cache[k].mp_precip_offset)
			file->WriteLine("PrecipitationOffset={0}", material_cache[k].mp_precip_offset);			

		if (material_cache[k].mp_precip_offset_value)
			file->WriteLine("PrecipitationOffsetValue={0}", material_cache[k].mp_precip_offset_value);			

		if (material_cache[k].mp_specular_map_power_scale)
			file->WriteLine("SpecularMapPowerScale={0}", material_cache[k].mp_specular_map_power_scale);			
		
		if (material_cache[k].SrcBlendFLAG)
			file->WriteLine("SourceBlend={0}", c_to_string(decode_blend_flag(material_cache[k].SrcBlendFLAG)));			

		if (material_cache[k].DestBlendFLAG)
			file->WriteLine("DestinationBlend={0}", c_to_string(decode_blend_flag(material_cache[k].DestBlendFLAG)));			

		if (material_cache[k].EmissiveModeFLAG)
			file->WriteLine("EmissiveMode={0}", c_to_string(decode_emissive_flag(material_cache[k].EmissiveModeFLAG)));			

		if (material_cache[k].misc_doublesided)
			file->WriteLine("DoubleSided={0}", material_cache[k].misc_doublesided);			

		if (material_cache[k].misc_isnnumber)
			file->WriteLine("IsNNumber={0}", material_cache[k].misc_isnnumber);

		if (material_cache[k].bloom_allowbloom)
			file->WriteLine("AllowBloom={0}", material_cache[k].bloom_allowbloom-1);

		if (material_cache[k].bloom_ambientlightscale > -1)
			file->WriteLine("AmbientLightScale={0}", material_cache[k].bloom_ambientlightscale);

		if (material_cache[k].bloom_bloombycopy)
			file->WriteLine("BloomByCopy={0}", material_cache[k].bloom_bloombycopy);

		if (material_cache[k].bloom_bloommodulatingbyalpha)
			file->WriteLine("BloomModulatingByAlpha={0}", material_cache[k].bloom_bloommodulatingbyalpha);

		if (material_cache[k].bloom_emissivebloom)
			file->WriteLine("EmissiveBloom={0}", material_cache[k].bloom_emissivebloom);

		if (material_cache[k].bloom_nospecularbloom)
			file->WriteLine("NoSpecularBloom={0}", material_cache[k].bloom_nospecularbloom);

		if (material_cache[k].bloom_specularbloomfloor > -1)
			file->WriteLine("SpecularBloomFloor={0}", material_cache[k].bloom_specularbloomfloor);

		//v2.8 stuff
		if (material_cache[k].BlendDiffuseByInverseSpecularMapAlpha)
			file->WriteLine("BlendDiffuseByInverseSpecularMapAlpha={0}", material_cache[k].BlendDiffuseByInverseSpecularMapAlpha);			

		if (material_cache[k].BlendDiffuseByBaseAlpha)
			file->WriteLine("BlendDiffuseByBaseAlpha={0}", material_cache[k].BlendDiffuseByBaseAlpha);			

		if (material_cache[k].ForceTextureAddressWrapSetting)
			file->WriteLine("ForceTextureAddressWrapSetting={0}", material_cache[k].ForceTextureAddressWrapSetting);			

		if (material_cache[k].ForceTextureAddressClamp)
			file->WriteLine("ForceTextureAddressClamp={0}", material_cache[k].ForceTextureAddressClamp);			

		if (material_cache[k].Alpha_ZTestAlpha)
			file->WriteLine("ZTestAlpha={0}", material_cache[k].Alpha_ZTestAlpha);			

		if (material_cache[k].Alpha_AlphaTestValue > -1)
			file->WriteLine("AlphaTestValue={0}", material_cache[k].Alpha_AlphaTestValue);			

		if (material_cache[k].Alpha_FinalAlphaWrite)
			file->WriteLine("FinalAlphaWrite={0}", material_cache[k].Alpha_FinalAlphaWrite);			

		if (material_cache[k].Alpha_FinalAlphaWriteValue > -1)
			file->WriteLine("FinalAlphaWriteValue={0}", material_cache[k].Alpha_FinalAlphaWriteValue);			

		if (material_cache[k].Alpha_AlphaTestFunction)
			file->WriteLine("AlphaTestFunction={0}", get_alphatestfunction_string(material_cache[k].Alpha_AlphaTestFunction));			


		file->WriteLine();
	}
}

void write_stations(System::IO::StreamWriter^ file)
{
	for (int k = 0; k < num_active_stations; k++)
	{
		if (station_cache[k].name[0])
		{
			file->WriteLine("[stationload.{0}]", station_cache[k].naming_id);				
			file->WriteLine("name={0}", c_to_string(station_cache[k].name));
			if (station_cache[k].weight > -1)
				file->WriteLine("weight={0}", station_cache[k].weight);
			if (station_cache[k].x)
				file->WriteLine("x={0}", station_cache[k].x);
			if (station_cache[k].y)
				file->WriteLine("y={0}", station_cache[k].y);
			if (station_cache[k].z)
				file->WriteLine("z={0}", station_cache[k].z);
			file->WriteLine();
		}
	}
}

void write_cameras(camera* cache, int num_active, String^ sec, System::IO::StreamWriter^ file)
{
	for (int k = 0; k < num_active; k++)
	{
		file->Write("[{0}.{1}]", sec, cache[k].identifier);
		file->WriteLine();

		camera defaultcam;

		if (strcmp(cache[k].title, defaultcam.title))
			file->WriteLine("title={0}", c_to_string(cache[k].title));			
		
		file->WriteLine("category={0}", c_to_string(category_strings[cache[k].category_index]));
		file->WriteLine("origin={0}", c_to_string(origin_strings[cache[k].origin_index]));
		
		file->WriteLine("showpanel={0}", Convert::ToString(cache[k].showpanel));
		file->WriteLine("snappbhreturn={0}", Convert::ToString(cache[k].snappbhreturn));
		file->WriteLine("panpbhreturn={0}", Convert::ToString(cache[k].panpbhreturn));
		file->WriteLine("allowzoom={0}", Convert::ToString(cache[k].allowzoom));
		file->WriteLine("showweather={0}", Convert::ToString(cache[k].showweather));
		file->WriteLine("xyzadjust={0}", Convert::ToString(cache[k].xyzAdjust));
		file->WriteLine("AllowPbhAdjust={0}", Convert::ToString(cache[k].AllowPbhAdjust));
		file->WriteLine("showlensflare={0}", Convert::ToString(cache[k].showlensflare));
		file->WriteLine("momentumeffect={0}", Convert::ToString(cache[k].momentumeffect));
		file->WriteLine("transition={0}", Convert::ToString(cache[k].transition));
		file->WriteLine("instancedbased={0}", Convert::ToString(cache[k].instancedbased));
		file->WriteLine("cyclehidden={0}", Convert::ToString(cache[k].cyclehidden));

		if (cache[k].snappbhadjust_index)
		{
			file->WriteLine("snappbhadjust={0}", c_to_string(pbhadjust_strings[cache[k].snappbhadjust_index]));
		}
		if (cache[k].panpbhadjust_index)
		{
			file->WriteLine("panpbhadjust={0}", c_to_string(pbhadjust_strings[cache[k].panpbhadjust_index]));
		}
		if (cache[k].hotkeyselect_index)
		{
			file->WriteLine("hotkeyselect={0}", c_to_string(hotkey_strings[cache[k].hotkeyselect_index]));
		}
		if (cache[k].clipmode_index)
		{
			file->WriteLine("clipmode={0}", c_to_string(clipmode_strings[cache[k].clipmode_index]));
		}
		if (cache[k].targetcategory_index)
		{
			file->WriteLine("targetcategory={0}", c_to_string(targetcat_strings[cache[k].targetcategory_index]));
		}
		if (cache[k].InitialXyz_x != defaultcam.InitialXyz_x)
		{
			file->WriteLine("InitialXyz_x={0}", cache[k].InitialXyz_x);
		}
		if (cache[k].InitialXyz_y != defaultcam.InitialXyz_y)
		{
			file->WriteLine("InitialXyz_y={0}", cache[k].InitialXyz_y);
		}
		if (cache[k].InitialXyz_z != defaultcam.InitialXyz_z)
		{
			file->WriteLine("InitialXyz_z={0}", cache[k].InitialXyz_z);
		}
		if (cache[k].InitialPbh_p != defaultcam.InitialPbh_p)
		{
			file->WriteLine("InitialPbh_p={0}", cache[k].InitialPbh_p);
		}
		if (cache[k].InitialPbh_b != defaultcam.InitialPbh_b)
		{
			file->WriteLine("InitialPbh_b={0}", cache[k].InitialPbh_b);
		}
		if (cache[k].InitialPbh_h != defaultcam.InitialPbh_h)
		{
			file->WriteLine("InitialPbh_h={0}", cache[k].InitialPbh_h);
		}		
		if (cache[k].track_index != defaultcam.track_index)
		{		
			file->WriteLine("track={0}", c_to_string(track_strings[cache[k].track_index]));
		}
		if (cache[k].showaxis_index != defaultcam.showaxis_index)
		{		
			file->WriteLine("showaxis={0}", c_to_string(showaxis_strings[cache[k].showaxis_index]));
		}
		if (cache[k].initialzoom != defaultcam.initialzoom)
		{		
			file->WriteLine("initialzoom={0}", Convert::ToString(cache[k].initialzoom));
		}
		if (cache[k].smoothzoomtime != defaultcam.smoothzoomtime)
		{		
			file->WriteLine("smoothzoomtime={0}", Convert::ToString(cache[k].smoothzoomtime));
		}
		if (cache[k].xyzRate != defaultcam.xyzRate)
		{		
			file->WriteLine("xyzrate={0}", Convert::ToString(cache[k].xyzRate));
		}		
		if (cache[k].xyzAccelleratorTime != defaultcam.xyzAccelleratorTime)
		{		
			file->WriteLine("xyzAccelleratorTime={0}", Convert::ToString(cache[k].xyzAccelleratorTime));
		}			
		if (cache[k].zoompanscalar != defaultcam.zoompanscalar)
		{		
			file->WriteLine("zoompanscalar={0}", Convert::ToString(cache[k].zoompanscalar));
		}			
		if (cache[k].pitchpanrate != defaultcam.pitchpanrate)
		{		
			file->WriteLine("pitchpanrate={0}", Convert::ToString(cache[k].pitchpanrate));
		}				
		if (cache[k].headingpanrate != defaultcam.headingpanrate)
		{		
			file->WriteLine("headingpanrate={0}", Convert::ToString(cache[k].headingpanrate));
		}
		if (cache[k].panacceleratortime != defaultcam.panacceleratortime)
		{		
			file->WriteLine("panacceleratortime={0}", Convert::ToString(cache[k].panacceleratortime));
		}
		if (cache[k].chasedistance != defaultcam.chasedistance)
		{		
			file->WriteLine("chasedistance={0}", Convert::ToString(cache[k].chasedistance));
		}
		if (cache[k].chaseheading != defaultcam.chaseheading)
		{		
			file->WriteLine("chaseheading={0}", Convert::ToString(cache[k].chaseheading));
		}
		if (cache[k].chasealtitude != defaultcam.chasealtitude)
		{		
			file->WriteLine("chasealtitude={0}", Convert::ToString(cache[k].chasealtitude));
		}
		if (cache[k].chasetime != defaultcam.chasetime)
		{		
			file->WriteLine("chasetime={0}", Convert::ToString(cache[k].chasetime));
		}
		if (cache[k].cyclehideradius != defaultcam.cyclehideradius)
		{		
			file->WriteLine("cyclehideradius={0}", Convert::ToString(cache[k].cyclehideradius));
		}
		if (cache[k].FixedAltitude != defaultcam.FixedAltitude)
		{		
			file->WriteLine("FixedAltitude={0}", Convert::ToString(cache[k].FixedAltitude));
		}
		if (cache[k].FixedLatitude != defaultcam.FixedLatitude)
		{		
			file->WriteLine("FixedLatitude={0}", Convert::ToString(cache[k].FixedLatitude));
		}
		if (cache[k].FixedLongitude != defaultcam.FixedLongitude)
		{		
			file->WriteLine("FixedLongitude={0}", Convert::ToString(cache[k].FixedLongitude));
		}

		file->WriteLine();
	}
}

void get_newname(char* buff, int* nameid)
{
	int found = 0;
	int expected = 0;
	for (int expected = 0; expected < 512; expected++)
	{
		found = 0;
		for (int k = 0; k < 512; k++)
		{
			if (material_cache[k].naming_id == expected)
			{
				found = 1;			
				break;
			}
		}

		if (!found)
		{
			*nameid = expected;
			sprintf(buff, "NewMaterial_%d", expected);
			return;
		}
	}	
}

void get_newname_clone(char* target_name, char* buff, int* nameid)
{
	int found = 0;
	int expected = 0;
	for (int expected = 0; expected < 512; expected++)
	{
		found = 0;
		for (int k = 0; k < 512; k++)
		{
			if (material_cache[k].naming_id == expected)
			{
				found = 1;			
				break;
			}
		}

		if (!found)
		{
			*nameid = expected;
			sprintf(buff, "%s_CLN%d", target_name, expected);
			return;
		}
	}	
}

void get_newstationname(char* buff, int* nameid)
{
	int found = 0;
	int expected = 0;
	for (int expected = 0; expected < 512; expected++)
	{
		found = 0;
		for (int k = 0; k < 512; k++)
		{
			if (station_cache[k].naming_id == expected)
			{
				found = 1;			
				break;
			}
		}

		if (!found)
		{
			*nameid = expected;
			sprintf(buff, "stationload.%d", expected);
			return;
		}
	}	
}

void get_newsmokename(char* buff, int* nameid)
{
	int found = 0;
	int expected = 0;
	for (int expected = 0; expected < 512; expected++)
	{
		found = 0;
		for (int k = 0; k < 512; k++)
		{
			if (smoke_cache[k].naming_id == expected)
			{
				found = 1;			
				break;
			}
		}

		if (!found)
		{
			*nameid = expected;
			sprintf(buff, "smoke.%d", expected);
			return;
		}
	}	
}

void get_newexitname(char* buff, int* nameid)
{
	int found = 0;
	int expected = 0;
	for (int expected = 0; expected < 512; expected++)
	{
		found = 0;
		for (int k = 0; k < 512; k++)
		{
			if (exit_cache[k].naming_id == expected)
			{
				found = 1;
				break;
			}
		}

		if (!found)
		{
			*nameid = expected;
			sprintf(buff, "exit.%d", expected);
			return;
		}
	}
}

void get_newballastname(char* buff, int* nameid)
{
	int found = 0;
	int expected = 0;
	for (int expected = 0; expected < 512; expected++)
	{
		found = 0;
		for (int k = 0; k < 512; k++)
		{
			if (ballast_cache[k].naming_id == expected)
			{
				found = 1;
				break;
			}
		}

		if (!found)
		{
			*nameid = expected;
			sprintf(buff, "ballast.%d", expected);
			return;
		}
	}
}

void get_newcamname(camera* cache, char* buff, int* nameid, char* root)
{
	int found = 0;
	int expected = 0;
	for (int expected = 0; expected < 512; expected++)
	{
		found = 0;
		for (int k = 0; k < 512; k++)
		{
			if (cache[k].identifier == expected)
			{
				found = 1;
				break;
			}
		}

		if (!found)
		{
			*nameid = expected;
			sprintf(buff, "%s.%d", root, expected);
			return;
		}
	}
}
void get_newcontactname(contact* cache, char* buff, int* nameid, char* root)
{
	int found = 0;
	int expected = 0;
	for (int expected = 0; expected < 512; expected++)
	{
		found = 0;
		for (int k = 0; k < 512; k++)
		{
			if (cache[k].identifier == expected)
			{
				found = 1;
				break;
			}
		}

		if (!found)
		{
			*nameid = expected;
			sprintf(buff, "%s.%d", root, expected);
			return;
		}
	}
}

int check_camera_exists(camera* cache, int nameid, int except)
{
	int found = 0;
	for (int k = 0; k < 512; k++)
	{
		if (cache[k].identifier == nameid)
		{
			if (k != except)
			{
				found = 1;
				break;
			}
		}
	}

	return found;
}

int check_gear_exists(int nameid, int except)
{
	int found = 0;
	for (int k = 0; k < 512; k++)
	{
		if (gear_cache[k].identifier == nameid)
		{
			if (k != except)
			{
				found = 1;
				break;
			}
		}
	}

	return found;
}

int check_contact_exists(int nameid, int except)
{
	int found = 0;
	for (int k = 0; k < 512; k++)
	{
		if (contact_cache[k].identifier == nameid)
		{
			if (k != except)
			{
				found = 1;
				break;
			}
		}
	}

	return found;
}


int check_tank_exists(int nameid, int except)
{
	int found = 0;
	for (int k = 0; k < 11; k++)
	{
		if (tank_cache[k].type == nameid)
		{
			if (tank_cache[k].type != except)
			{
				found = 1;
				break;
			}
		}
	}

	return found;
}


int check_material_exists(char* nameid, int except)
{
	int found = 0;
	for (int k = 0; k < 512; k++)
	{
		if (stricmp(material_cache[k].identifier, nameid) == 0)
		{
			if (k != except)
			{
				found = 1;
				break;
			}
		}
	}

	return found;
}

int check_weight_exists(int nameid, int except)
{
	int found = 0;
	for (int k = 0; k < 512; k++)
	{
		if (station_cache[k].naming_id == nameid)
		{
			if (k != except)
			{
				found = 1;
				break;
			}
		}
	}

	return found;
}


int check_exit_exists(int nameid, int except)
{
	int found = 0;
	for (int k = 0; k < 512; k++)
	{
		if (exit_cache[k].naming_id == nameid)
		{
			if (k != except)
			{
				found = 1;
				break;
			}
		}
	}

	return found;
}

int check_smoke_exists(int nameid, int except)
{
	int found = 0;
	for (int k = 0; k < 512; k++)
	{
		if (smoke_cache[k].naming_id == nameid)
		{
			if (k != except)
			{
				found = 1;
				break;
			}
		}
	}

	return found;
}


int check_station_exists(char* nameid, int except)
{
	int found = 0;
	for (int k = 0; k < 512; k++)
	{
		if (stricmp(station_cache[k].name, nameid) == 0)
		{
			if (k != except)
			{
				found = 1;
				break;
			}
		}
	}

	return found;
}

float fabs(float a)
{
	if (a < 0)
		return -a;
	else
	return a;
}

double compute_gear_compression(double _static_percent, double gearu, double gearc)
{
	double static_percent = _static_percent/100;

	double max_compression = fabs(gearu - gearc);
	double static_compression = max_compression * static_percent;

	double compression_ratio = max_compression/static_compression;

	return compression_ratio;
}

double compute_static_compression(double _static_percent, double gearu, double gearc)
{
	double static_percent = _static_percent/100;

	double max_compression = fabs(gearu - gearc);
	double static_compression = max_compression * static_percent;

	return static_compression;
}
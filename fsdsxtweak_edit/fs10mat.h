#pragma once

#include <string.h>

#define MODE_NONE		0
#define MODE_TEXTURE	1
#define MODE_MODEL		2
#define MODE_CAMERA		3
#define MODE_VCCAMERA	4
#define MODE_STATION	5
#define MODE_EXIT		6
#define MODE_TANK		7
#define MODE_SMOKE		8
#define MODE_BALLAST	9
#define MODE_GLOBAL		10
#define MODE_CONTACT	11
#define MODE_GEAR		12

struct ModelParams
{
	int ShadowMapReady;
	int ShadowMap_temp_ok;
	int ShadowMap_entry_ok;	

	ModelParams()
	{
		ShadowMapReady = 0;
		ShadowMap_temp_ok = 0;
		ShadowMap_entry_ok = 0;
	};
};

//
//template BlendDiffuseByBaseAlpha {
// <A623FA7C-37CB-4d17-B702-854E0DBDB467>
// Boolean  BlendDiffByBaseAlpha;
//}
//
//template BlendDiffuseByInverseSpecularMapAlpha {
// <DAA68529-1C27-4182-9D97-E631A4759EA7>
// Boolean  BlendDiffuseByInvSpecAlpha;
//}
//
//template ForceTextureAddressWrapSetting {
// <046EE84C-7977-4a11-AA2B-C79FF5391EDD>
// Boolean  ForceTextureAddressWrap;
//}
//
//template ForceTextureAddressClampSetting {
// <DB108D57-A3A8-4b76-8CB0-8379CDDEC074>
// Boolean  ForceTextureAddressClamp;
//}
//
//template AlphaData {
// <10DB69F3-E0EE-4fb3-8055-63E539EF5885>
// Boolean  ZTestAlpha;
// FLOAT    AlphaTestValue;
// STRING   AlphaTestFunction;  //		dropdownlist ZTestMode "Alpha Test Mode:" width:100 items:#( "Never", "Less", "Equal", "LessEqual", "Greater", "NotEqual", "GreaterEqual", "Always" ) pos:[720,60]
// Boolean  FinalAlphaWrite;
// FLOAT    FinalAlphaWriteValue;
//}

struct FS10Material
{
	int naming_id;
	char identifier[1024];
	
	float diffuse_r;
	float diffuse_g;
	float diffuse_b;
	float diffuse_a;

	float specular_r;
	float specular_g;
	float specular_b;
	float specular_p;

	char diffuse[1024];
	char specular[1024];
	char ambient[1024];
	char emissive[1024];
	char reflection[1024];
	char shininess[1024];
	char bump[1024];
	char displacement[1024];
	char detail[1024];
	char fresnel[1024];		

	float EnvironmentLevelScale;
	float detail_scale;
	float bump_scale;

	//enhanced parameters
	//EnhancedParameters  {
    //  0;  // Assume vertical normal
    //  0;  // Z-Write alpha
    //  0;  // No Z-Write 
    //  0;  // Volume shadow
    //  0;  // No shadow
    //  0;  // Prelit vertices
    //}
	int ep_assume_vertical_normal;
	int ep_z_write_alpha;
	int ep_no_z_write;
	int ep_volume_shadow;
	int ep_no_shadow;
	int ep_prelit_vertices;

	//material parameters
	// Use global environment
	// Do not blend env by inv diffuse alpha
	// Do not blend env by specular map alpha
	// Fresnel - diffuse = NO, Specular = YES, Env = YES
	// Precipitation - Use = NO, Offset = NO, Offset(f)
	// Specular Map Power Scale(f)
	int mp_use_global_env;
	int mp_blend_env_by_inv_diff_alpha;
	int mp_blend_env_by_specular_alpha;
	int mp_fresnel_diffuse;
	int mp_fresnel_specular;
	int mp_fresnel_env;
	int mp_precip_use;
	int mp_precip_offset;
	float mp_precip_offset_value;
	float mp_specular_map_power_scale;

	char SrcBlend[80];
	int SrcBlendFLAG;
	char DestBlend[80];
	int DestBlendFLAG;
	char EmissiveMode[80];
	int EmissiveModeFLAG;

	//misc stuff
	int misc_isnnumber;
	int misc_doublesided;

	//bloom stuff
	int bloom_allowbloom;
	int bloom_emissivebloom;
	int bloom_nospecularbloom;
	int bloom_bloombycopy;
	int bloom_bloommodulatingbyalpha;
	float bloom_ambientlightscale;
	float bloom_specularbloomfloor;
	
	//v2.8 properties
	int BlendDiffuseByInverseSpecularMapAlpha;
	int BlendDiffuseByBaseAlpha;
	int ForceTextureAddressWrapSetting;
	int ForceTextureAddressClamp;
	int	Alpha_ZTestAlpha;
	float Alpha_AlphaTestValue;
	int Alpha_AlphaTestFunction;	
	int Alpha_FinalAlphaWrite;
	float Alpha_FinalAlphaWriteValue;
	
	FS10Material()
	{
		naming_id = -1;
		identifier[0] = '\0';

		diffuse_r = -1;
		diffuse_g = -1;
		diffuse_b = -1;
		diffuse_a = -1;

		specular_r = -1;
		specular_g = -1;
		specular_b = -1;
		specular_p = -1;

		diffuse[0] = '\0';
		specular[0] = '\0';
		ambient[0] = '\0';
		emissive[0] = '\0';
		reflection[0] = '\0';
		shininess[0] = '\0';
		bump[0] = '\0';
		displacement[0] = '\0';
		detail[0] = '\0';
		fresnel[0] = '\0';

		EnvironmentLevelScale = 0;
		detail_scale = 0;
		bump_scale = 0;

		ep_assume_vertical_normal = 0;
		ep_z_write_alpha = 0;
		ep_no_z_write = 0;
		ep_volume_shadow = 0;
		ep_no_shadow = 0;
		ep_prelit_vertices = 0;

		mp_use_global_env = 0;
		mp_blend_env_by_inv_diff_alpha = 0;
		mp_blend_env_by_specular_alpha = 0;
		mp_fresnel_diffuse = 0;
		mp_fresnel_specular = 0;
		mp_fresnel_env = 0;
		mp_precip_use = 0;
		mp_precip_offset = 0;
		mp_precip_offset_value = 0;
		mp_specular_map_power_scale = 0;

		SrcBlend[0] = '\0';
		DestBlend[0] = '\0';
		EmissiveMode[0] = '\0';
		SrcBlendFLAG = 0;
		DestBlendFLAG = 0;
		EmissiveModeFLAG = 0;

		//misc stuff
		misc_isnnumber = 0;
		misc_doublesided = 0;

		//bloom stuff
		bloom_allowbloom = 0;
		bloom_emissivebloom = 0;
		bloom_nospecularbloom = 0;
		bloom_bloombycopy = 0;
		bloom_bloommodulatingbyalpha = 0;
		bloom_ambientlightscale = -1;
		bloom_specularbloomfloor = -1;

		//v2.8 stuff
		BlendDiffuseByInverseSpecularMapAlpha = 0;
		BlendDiffuseByBaseAlpha = 0;
	    ForceTextureAddressWrapSetting = 0;
	    ForceTextureAddressClamp = 0;
	    Alpha_ZTestAlpha = 0;
	    Alpha_AlphaTestValue = -1;
		Alpha_AlphaTestFunction = 0;		
		Alpha_FinalAlphaWrite = 0;
		Alpha_FinalAlphaWriteValue = -1;
	};

	void copy(FS10Material* m)
	{
		naming_id = m->naming_id;
		strcpy(identifier, m->identifier);

		strcpy(diffuse, m->diffuse);
		strcpy(specular, m->specular);
		strcpy(ambient, m->ambient);
		strcpy(emissive, m->emissive);
		strcpy(reflection, m->reflection);
		strcpy(shininess, m->shininess);
		strcpy(bump, m->bump);
		strcpy(displacement, m->displacement);
		strcpy(detail, m->detail);
		strcpy(fresnel, m->fresnel);

		EnvironmentLevelScale = m->EnvironmentLevelScale;
		detail_scale = m->detail_scale;
		bump_scale = m->bump_scale;

		ep_assume_vertical_normal = m->ep_assume_vertical_normal;
		ep_z_write_alpha = m->ep_z_write_alpha;
		ep_no_z_write = m->ep_no_z_write;
		ep_volume_shadow = m->ep_volume_shadow;
		ep_no_shadow = m->ep_no_shadow;
		ep_prelit_vertices = m->ep_prelit_vertices;

		mp_use_global_env = m->mp_use_global_env;
		mp_blend_env_by_inv_diff_alpha = m->mp_blend_env_by_inv_diff_alpha;
		mp_blend_env_by_specular_alpha = m->mp_blend_env_by_specular_alpha;
		mp_fresnel_diffuse = m->mp_fresnel_diffuse;
		mp_fresnel_specular = m->mp_fresnel_specular;
		mp_fresnel_env = m->mp_fresnel_env;
		mp_precip_use = m->mp_precip_use;
		mp_precip_offset = m->mp_precip_offset;
		mp_precip_offset_value = m->mp_precip_offset_value;
		mp_specular_map_power_scale = m->mp_specular_map_power_scale;

		strcpy(SrcBlend, m->SrcBlend);
		strcpy(DestBlend, m->DestBlend);
		strcpy(EmissiveMode, m->EmissiveMode);
		SrcBlendFLAG = m->SrcBlendFLAG;
		DestBlendFLAG = m->DestBlendFLAG;
		EmissiveModeFLAG = m->EmissiveModeFLAG;

		misc_isnnumber = m->misc_isnnumber;
		misc_doublesided = m->misc_doublesided;
		
		bloom_allowbloom = m->bloom_allowbloom;
		bloom_emissivebloom = m->bloom_emissivebloom;
		bloom_nospecularbloom = m->bloom_nospecularbloom;
		bloom_bloombycopy = m->bloom_bloombycopy;
		bloom_bloommodulatingbyalpha = m->bloom_bloommodulatingbyalpha;
		bloom_ambientlightscale = m->bloom_ambientlightscale;
		bloom_specularbloomfloor = m->bloom_specularbloomfloor;

		diffuse_r = m->diffuse_r;
		diffuse_g = m->diffuse_g;
		diffuse_b = m->diffuse_b;
		diffuse_a = m->diffuse_a;

		specular_r = m->specular_r;
		specular_g = m->specular_g;
		specular_b = m->specular_b;
		specular_p = m->specular_p;

		//v2.8 stuff
		BlendDiffuseByInverseSpecularMapAlpha = m->BlendDiffuseByInverseSpecularMapAlpha;
		BlendDiffuseByBaseAlpha = m->BlendDiffuseByBaseAlpha;
	    ForceTextureAddressWrapSetting = m->ForceTextureAddressWrapSetting;
	    ForceTextureAddressClamp = m->ForceTextureAddressClamp;
	    Alpha_ZTestAlpha = m->Alpha_ZTestAlpha;
	    Alpha_AlphaTestValue = m->Alpha_AlphaTestValue;
		Alpha_AlphaTestFunction = m->Alpha_AlphaTestFunction;
		Alpha_FinalAlphaWrite = m->Alpha_FinalAlphaWrite;
		Alpha_FinalAlphaWriteValue = m->Alpha_FinalAlphaWriteValue;
	}

	void clear()
	{			
		naming_id = -1;
		identifier[0] = '\0';

		diffuse[0] = '\0';
		specular[0] = '\0';
		ambient[0] = '\0';
		emissive[0] = '\0';
		reflection[0] = '\0';
		shininess[0] = '\0';
		bump[0] = '\0';
		displacement[0] = '\0';
		detail[0] = '\0';
		fresnel[0] = '\0';

		EnvironmentLevelScale = 0;
		detail_scale = 0;
		bump_scale = 0;

		ep_assume_vertical_normal = 0;
		ep_z_write_alpha = 0;
		ep_no_z_write = 0;
		ep_volume_shadow = 0;
		ep_no_shadow = 0;
		ep_prelit_vertices = 0;

		mp_use_global_env = 0;
		mp_blend_env_by_inv_diff_alpha = 0;
		mp_blend_env_by_specular_alpha = 0;
		mp_fresnel_diffuse = 0;
		mp_fresnel_specular = 0;
		mp_fresnel_env = 0;
		mp_precip_use = 0;
		mp_precip_offset = 0;
		mp_precip_offset_value = 0;
		mp_specular_map_power_scale = 0;

		SrcBlend[0] = '\0';
		DestBlend[0] = '\0';
		EmissiveMode[0] = '\0';
		SrcBlendFLAG = 0;
		DestBlendFLAG = 0;
		EmissiveModeFLAG = 0;

		//misc stuff
		misc_isnnumber = 0;
		misc_doublesided = 0;

		//bloom stuff
		bloom_allowbloom = 0;
		bloom_emissivebloom = 0;
		bloom_nospecularbloom = 0;
		bloom_bloombycopy = 0;
		bloom_bloommodulatingbyalpha = 0;
		bloom_ambientlightscale = -1;
		bloom_specularbloomfloor = -1;

		diffuse_r = -1;
		diffuse_g = -1;
		diffuse_b = -1;
		diffuse_a = -1;

		specular_r = -1;
		specular_g = -1;
		specular_b = -1;
		specular_p = -1;

		//v2.8 stuff
		BlendDiffuseByInverseSpecularMapAlpha = 0;
		BlendDiffuseByBaseAlpha = 0;
	    ForceTextureAddressWrapSetting = 0;
	    ForceTextureAddressClamp = 0;
	    Alpha_ZTestAlpha = 0;
	    Alpha_AlphaTestValue = -1;
		Alpha_AlphaTestFunction = 0;		
		Alpha_FinalAlphaWrite = 0;
		Alpha_FinalAlphaWriteValue = -1;
	}
};

struct camera
{
	int naming_id;
	char number[80];
	int identifier;
	char title[512];
	char guid[512];
	char description[512];
	char origin[512];
	int showpanel;
	char snappbhadjust[512];
	char panpbhadjust[512];
	int snappbhreturn;
	int panpbhreturn;
	char track[512];
	char showaxis[512];
	int allowzoom;
	float initialzoom;
	float smoothzoomtime;
	int	showweather;
	float InitialXyz_x;
	float InitialXyz_y;
	float InitialXyz_z;
	float InitialPbh_p;
	float InitialPbh_b;
	float InitialPbh_h;
	int xyzAdjust;
	float xyzRate;
	float xyzAccelleratorTime;
	int AllowPbhAdjust;
	int showlensflare;
	char category[512];
	float zoompanscalar;
	int momentumeffect;
	float pitchpanrate;
	float headingpanrate;
	float panacceleratortime;
	char hotkeyselect[512];
	int transition;
	char clipmode[512];
	float chasedistance;
	float chaseheading;
	float chasealtitude;
	float chasetime;
	int instancedbased;
	float cyclehideradius;
	char targetcategory[512];
	int cyclehidden;
	float FixedLatitude;
	float FixedLongitude;
	float FixedAltitude;

	int title_touched;
	int guid_touched;
	int description_touched;
	int origin_touched;
	int showpanel_touched;
	int snappbhadjust_touched;
	int panpbhadjust_touched;
	int snappbhreturn_touched;
	int panpbhreturn_touched;
	int track_touched;
	int showaxis_touched;
	int allowzoom_touched;
	int initialzoom_touched;
	int smoothzoomtime_touched;
	int showweather_touched;
	int InitialXyz_x_touched;
	int InitialXyz_y_touched;
	int InitialXyz_z_touched;
	int InitialPbh_p_touched;
	int InitialPbh_b_touched;
	int InitialPbh_h_touched;
	int xyzAdjust_touched;
	int xyzRate_touched;
	int xyzAccelleratorTime_touched;
	int AllowPbhAdjust_touched;
	int showlensflare_touched;
	int category_touched;
	int zoompanscalar_touched;
	int momentumeffect_touched;
	int pitchpanrate_touched;
	int headingpanrate_touched;
	int panacceleratortime_touched;
	int hotkeyselect_touched;
	int transition_touched;
	int clipmode_touched;
	int chasedistance_touched;
	int chaseheading_touched;
	int chasealtitude_touched;
	int chasetime_touched;
	int instancedbased_touched;
	int cyclehideradius_touched;
	int targetcategory_touched;
	int cyclehidden_touched;
	int FixedLatitude_touched;
	int FixedLongitude_touched;
	int FixedAltitude_touched;
	
	int origin_index;
	int snappbhadjust_index;
	int panpbhadjust_index;
	int track_index;
	int showaxis_index;
	int hotkeyselect_index;
	int clipmode_index;
	int targetcategory_index;
	int category_index;

	void clear()
	{			
	naming_id = -1;
	number[0] = '\0';
	identifier = -1;
	guid[0] = '\0';
	title[0] = '\0';
	guid[0] = '\0';
	description[0] = '\0';
	origin[0] = '\0';
	showpanel = 0;
	snappbhadjust[0] = '\0';
	panpbhadjust[0] = '\0';
	snappbhreturn = 0;
	panpbhreturn = 0;
	track[0] = '\0';
	showaxis[0] = '\0';
	allowzoom = 1;
	initialzoom = -1;
	smoothzoomtime = -1;
	showweather = 0;
	InitialXyz_x = -9999;
	InitialXyz_y = -9999;
	InitialXyz_z = -9999;
	InitialPbh_p = -9999;
	InitialPbh_b = -9999;
	InitialPbh_h = -9999;
	xyzAdjust = 1;
	xyzRate = -9999;
	xyzAccelleratorTime = -9999;
	AllowPbhAdjust = 1;
	showlensflare = 0;
	category[0] = '\0';
	zoompanscalar = -9999;
	momentumeffect = 0;
	pitchpanrate = -9999;
	headingpanrate = -9999;
	panacceleratortime = -9999;
	hotkeyselect[0] = '\0';
	transition = 0;
	clipmode[0] = '\0';
	chasedistance = -9999;
	chaseheading = -9999;
	chasealtitude = -9999;
	chasetime = -9999;
	instancedbased = 0;
	cyclehideradius = -9999;
	targetcategory[0] = '\0';
	cyclehidden = 0;
	FixedLatitude = -9999;
	FixedLongitude = -9999;
	FixedAltitude = -9999;

	title_touched = 0;
	guid_touched = 0;
	guid_touched = 0;
	description_touched = 0;
	origin_touched = 0;
	showpanel_touched = 0;
	snappbhadjust_touched = 0;
	panpbhadjust_touched = 0;
	snappbhreturn_touched = 0;
	panpbhreturn_touched = 0;
	track_touched = 0;
	showaxis_touched = 0;
	allowzoom_touched = 0;
	initialzoom_touched = 0;
	smoothzoomtime_touched = 0;
	showweather_touched = 0;
	InitialXyz_x_touched = 0;
	InitialXyz_y_touched = 0;
	InitialXyz_z_touched = 0;
	InitialPbh_p_touched = 0;
	InitialPbh_b_touched = 0;
	InitialPbh_h_touched = 0;
	xyzAdjust_touched = 0;
	xyzRate_touched = 0;
	xyzAccelleratorTime_touched = 0;
	AllowPbhAdjust_touched = 0;
	showlensflare_touched = 0;
	category_touched = 0;
	zoompanscalar_touched = 0;
	momentumeffect_touched = 0;
	pitchpanrate_touched = 0;
	headingpanrate_touched = 0;
	panacceleratortime_touched = 0;
	hotkeyselect_touched = 0;
	transition_touched = 0;
	clipmode_touched = 0;
	chasedistance_touched = 0;
	chaseheading_touched = 0;
	chasealtitude_touched = 0;
	chasetime_touched = 0;
	instancedbased_touched = 0;
	cyclehideradius_touched = 0;
	targetcategory_touched = 0;
	cyclehidden_touched = 0;
	FixedLatitude_touched = 0;
	FixedLongitude_touched = 0;
	FixedAltitude_touched = 0;
	
	origin_index = 0;
	snappbhadjust_index = 0;
	panpbhadjust_index = 0;
	track_index = 0;
	showaxis_index = 0;
	hotkeyselect_index = 0;
	clipmode_index = 0;
	targetcategory_index = 0;
	category_index = 0;
	}

	camera()
	{
		clear();
	}

	void copy(camera* m)
	{
		naming_id = m->naming_id;
		identifier = m->identifier;
		strcpy(number, m->number);
		identifier = m->identifier;
		strcpy(title, m->title);
		strcpy(guid, m->guid);
		strcpy(description, m->description);
		strcpy(origin, m->origin);
		showpanel = m->showpanel;
		strcpy(snappbhadjust, m->snappbhadjust);
		strcpy(panpbhadjust, m->panpbhadjust);
		snappbhreturn = m->snappbhreturn;
		panpbhreturn = m->panpbhreturn;
		strcpy(track, m->track);
		strcpy(showaxis, m->showaxis);
		allowzoom = m->allowzoom;
		initialzoom = m->initialzoom;
		smoothzoomtime = m->smoothzoomtime;
		showweather = m->showweather;
		InitialXyz_x = m->InitialXyz_x;
		InitialXyz_y = m->InitialXyz_y;
		InitialXyz_z = m->InitialXyz_z;
		InitialPbh_p = m->InitialPbh_p;
		InitialPbh_b = m->InitialPbh_b;
		InitialPbh_h = m->InitialPbh_h;
		xyzAdjust = m->xyzAdjust;
		xyzRate = m->xyzRate;
		xyzAccelleratorTime = m->xyzAccelleratorTime;
		AllowPbhAdjust = m->AllowPbhAdjust;
		showlensflare = m->showlensflare;
		strcpy(category, m->category);
		zoompanscalar = m->zoompanscalar;
		momentumeffect = m->momentumeffect;
		pitchpanrate = m->pitchpanrate;
		headingpanrate = m->headingpanrate;
		panacceleratortime = m->panacceleratortime;
		strcpy(hotkeyselect, m->hotkeyselect);
		transition = m->transition;
		strcpy(clipmode, m->clipmode);
		chasedistance = m->chasedistance;
		chaseheading = m->chaseheading;
		chasealtitude = m->chasealtitude;
		chasetime = m->chasetime;
		instancedbased = m->instancedbased;
		cyclehideradius = m->cyclehideradius;
		strcpy(targetcategory, m->targetcategory);
		cyclehidden = m->cyclehidden;
		FixedLatitude = m->FixedLatitude;
		FixedLongitude = m->FixedLongitude;
		FixedAltitude = m->FixedAltitude;

		origin_index = m->origin_index;
		snappbhadjust_index = m->snappbhadjust_index;
		panpbhadjust_index = m->panpbhadjust_index;
		track_index = m->track_index;
		showaxis_index = m->showaxis_index;
		hotkeyselect_index = m->hotkeyselect_index;
		clipmode_index = m->clipmode_index;
		targetcategory_index = m->targetcategory_index;
		category_index = m->category_index;
	}

};

struct contact
{
	char number[80];
	int identifier;
	int naming_id;
	int Class;
	float impact_damage_threshold;
	int brake_map;
	float wheel_radius;
	float steering_angle;
	float static_compression;
	float max_static_compression_ratio;
	float damping_ratio;
	float extension_time;
	float retraction_time;
	int sound_type;
	float airspeed_limit;
	float damage_airspeed;

	float compressed_y;
	float uncompressed_y;
	
	int used;
	float x, y, z;
	float static_percent;

	void clear()
	{
		naming_id = -1;
		number[0] = '\0';
		identifier = -1;
		static_percent = 0;
		used = 0;
		x = y = z = 0;
		Class = 0;
		impact_damage_threshold = 0;
		brake_map = 0;
		wheel_radius = 0;
		steering_angle = 0;
		static_compression = 0;
		max_static_compression_ratio = 0;
		damping_ratio = 0;
		extension_time = 0;
		retraction_time = 0;
		sound_type = 0;
		airspeed_limit = 0;
		damage_airspeed = 0;	
		compressed_y = 0;
		uncompressed_y = 0;
	};
	void copy(contact* m)
	{
	strcpy(number, m->number);
	identifier = m->identifier;
	naming_id = m->naming_id;
	Class = m->Class;
	impact_damage_threshold = m->impact_damage_threshold;
	brake_map = m->brake_map;
	wheel_radius = m->wheel_radius;
	steering_angle = m->steering_angle;
	static_compression = m->static_compression;
	max_static_compression_ratio = m->max_static_compression_ratio;
	damping_ratio = m->damping_ratio;
	extension_time = m->extension_time;
	retraction_time = m->retraction_time;
	sound_type = m->sound_type;
	airspeed_limit = m->airspeed_limit;
	damage_airspeed = m->damage_airspeed;
	compressed_y = m->compressed_y;
	uncompressed_y = m->uncompressed_y;
	used = m->used;
	x = m->x;
	y = m->y;
	z = m->z;		
	static_percent = m->static_percent;
	};

	contact()
	{
		clear();
	}
};

class global_contact
{
public:
	int max_number_of_points;
	float static_pitch;
	float static_cg_height;
	int gear_system_type;
	int emergency_extension_type;
	int tailwheel_lock;
	int process;
	void clear()
	{
		process = 0;
		max_number_of_points = -1;
		static_pitch = -1;
		static_cg_height = -1;
		gear_system_type = -1;
		emergency_extension_type = -1;
		tailwheel_lock = -1;
	}

	global_contact()
	{
		clear();
	}
};

struct weight_station
{
	int naming_id;
	char number[1024];
	char name[1024];
	float weight;
	float x, y, z;

	void clear()
	{
		naming_id = -1;	
		x = y = z = 0;	
		name[0] = '\0';
		number[0] = '\0';
		weight = -1;
	};

	void copy(weight_station* m)
	{
		naming_id = m->naming_id;
		x = m->x;
		y = m->y;
		z = m->z;
		strcpy(name, m->name);
		strcpy(number, m->number);
		weight = m->weight;
	};

	weight_station()
	{
		clear();
	};
};
extern weight_station* station_cache;
extern int num_active_stations;

struct fs_exit
{
	int naming_id;
	char number[1024];
	float x, y, z;
	float speed;
	int type;

	void clear()
	{
		x = y = z = 0;
		speed = -1;
		type = 0;
		naming_id = -1;
		number[0] = '\0';
	}

	void copy(fs_exit* m)
	{
		naming_id = m->naming_id;
		strcpy(number, m->number);
		x = m->x;
		y = m->y;
		z = m->z;
		speed = m->speed;
		type = m->type;
	}

	fs_exit()
	{
		clear();
	}
};
extern fs_exit* exit_cache;
extern int num_active_exits;

struct fueltank
{
	char name[80];
	int naming_id;
	int inuse;
	float usable;
	float unusable;
	int type;
	float x, y, z;

	void clear()
	{
		naming_id = -1;
		name[0] = 0;
		inuse = 0;
		usable = 0;
		unusable = 0;
		type = 0;
		x = 0;
		y = 0;
		z = 0;
	}

	void copy(fueltank* m)
	{
		type = m->type;
		naming_id = m->naming_id;
		strcpy(name, m->name);
		inuse = m->inuse;
		usable = m->usable;
		unusable = m->unusable;
		x = m->x;
		y = m->y;
		z = m->z;
	}

	fueltank()
	{
		clear();
	}
};

#define CENTER1   0
#define CENTER2	  1
#define CENTER3   2
#define LEFTMAIN  3
#define LEFTAUX   4
#define LEFTTIP   5
#define RIGHTMAIN 6
#define RIGHTAUX  7
#define RIGHTTIP  8
#define EXTERNAL1 9
#define EXTERNAL2 10

char* fueltank_strings[];
char* tank_name_strings[];
extern int num_fueltank_strings;
extern fueltank* tank_cache;
extern fueltank temptank;
extern int num_active_tanks;
extern char* ballast_strings[];
extern int num_ballast_strings;

struct smoke
{
	float x, y, z;
	char effect[1024];
	char number[80];
	int naming_id;

	void clear()
	{
		number[0] = '\0';
		naming_id = -1;
		x = y = z = 0;
		sprintf(effect, "fx_smoke_w");
	}

	void copy(smoke* m)
	{
		x = m->x;
		y = m->y;
		z = m->z;
		strcpy(effect, m->effect);
		naming_id = m->naming_id;
		strcpy(number, m->number);
	}

	smoke()
	{
		clear();
	}
};
extern smoke* smoke_cache;

struct ballast
{
	int inuse;
	int type;
	float capacity;
	int valve_index;
	int naming_id;	
	float x, y, z;

	ballast()
	{
		clear();
	};

	void clear()
	{
		capacity = 0;
		valve_index = 1;
		inuse = 0;
		type = 0;
		naming_id = -1;
		x = 0;
		y = 0;
		z = 0;
	};

	void copy (ballast* m)
	{
		inuse = m->inuse;
		type = m->type;
		capacity = m->capacity;
		valve_index = m->valve_index;
		naming_id = m->naming_id;
		x = m->x;
		y = m->y;
		z = m->z;
	}
};

extern ballast* ballast_cache;
extern int num_active_ballast;

extern global_contact globalcontact;

extern int ShadowMapReady;

void adjust_src_dst_strings(char* buff, int src, int* SrcBlendFLAG, int* DestBlendFLAG);
void adjust_emissive_strings(char* buff, int* emissivemodeflag);
void divide_blends(char* buff, char* sb, char* db);

void read_texture_parameters();
void write_texture_parameters();

int audit_x_file(char* filename);
int produce_map_histo(char* input, char* _output);

void write_gears(System::IO::StreamWriter^ file);
void write_tanks(System::IO::StreamWriter^ file);
void write_ballast(System::IO::StreamWriter^ file);
void write_contacts(System::IO::StreamWriter^ file);
void write_global_gear(System::IO::StreamWriter^ file);
int read_materials(System::String^ fname);
int read_model(System::String^ fname);
int read_cfg_file(System::String^ fname);
int write_cfg_file(System::String^ fname);
void clear_material_list();
void string_to_c(System::String^ s, char* b);
System::String^ c_to_string(char* b);
void import_from_x(System::String^ infile);
int check_id_duplicates(char* desired_id);

extern char* emissive_strings[];
extern int num_emissive_strings;
extern char* src_dest_strings[];
extern int num_src_dest_strings;
extern char* origin_strings[];
extern int num_origin_strings;
extern char* pbhadjust_strings[];
extern int num_pbhadjust_strings;
extern char* track_strings[];
extern int num_track_strings;
extern char* showaxis_strings[];
extern int num_showaxis_strings;
extern char* category_strings[];
extern int num_category_strings;
extern char* hotkey_strings[];
extern int num_hotkey_strings;
extern char* clipmode_strings[];
extern int num_clipmode_strings;
extern char* targetcat_strings[];
extern int num_targetcat_strings;

extern FS10Material* material_cache;
extern contact* gear_cache;
extern contact* contact_cache;
extern int num_active_materials;
void pack_materials();
int find_material_by_id(char* id);
int find_camera_by_id(camera* cache, char* id);
extern char previous_material[1024];
void get_newname(char* buff, int* nameid);
void get_newname_clone(char* target_name, char* buff, int* nameid);
void get_newcamname(camera* cache, char* buff, int* nameid, char* root);
extern int num_active_cameras;
extern int num_active_vccameras;
extern camera* camera_cache;
extern camera* vccamera_cache;

extern char file_arg[1024];
extern char part_import_arg[1024];
extern char material_import_arg[1024];
extern char file_arg_second[1024];
extern int num_args;
int pack_cameras(camera* cache);
int pack_contacts(contact* cache);
int check_camera_exists(camera* cache, int nameid, int except);
int check_gear_exists(int nameid, int except);
int check_contact_exists(int nameid, int except);
int check_tank_exists(int nameid, int except);
int check_material_exists(char* nameid, int except);
int check_station_exists(char* nameid, int except);
int check_exit_exists(int nameid, int except);
int check_weight_exists(int nameid, int except);
int check_smoke_exists(int nameid, int except);
extern int using_vc_cam;
extern int selected_camera;
extern int selected_gear;
extern int selected_contact;
extern int selected_vccamera;
extern int UnitsMetric;
extern int num_active_gears;
void get_newcontactname(contact* cache, char* buff, int* nameid, char* root);
extern int num_active_contacts;
extern int num_active_ballast;

void alert(System::String^ s);

extern int uses_global_tweaks;
extern int uses_globalcontact;
extern char* contact_point_type[];
extern int num_contact_point_type;
extern char* contact_point_brake_map[];
extern int num_contact_point_brake_map;
extern char* contact_point_sound_type[];
extern int num_contact_point_sound_type;
extern char* contact_point_gear_system_type[];
extern int num_contact_point_gear_system_type;
extern char* contact_point_type[];
extern int num_contact_point_type;
extern char* contact_point_brake_map[];
extern int num_contact_point_brake_map;
extern char* contact_point_sound_type[];
extern int num_contact_point_sound_t;
extern char* contact_point_gear_system_type[];
extern int num_contact_point_gear_system_type;
extern char* contact_point_emergency_extension_type[];
extern int num_contact_point_emergency_extension_type;
extern char* exits_type[];
extern int num_exits_type;
extern int num_active_smoke;

double compute_gear_compression(double _static_percent, double gearu, double gearc);
double compute_static_compression(double _static_percent, double gearu, double gearc);

void pack_stations();
void get_newstationname(char* buff, int* nameid);
void pack_exits();
void pack_ballast();
void get_newexitname(char* buff, int* nameid);
void get_newballastname(char* buff, int* nameid);
void pack_tanks();
void get_newsmokename(char* buff, int* nameid);
void pack_smoke();
extern char* stat_names[];
extern int num_stat_names;
extern int testint;


//COMMAND LINE IMPORTING OF PARTS AND MATERIALS

#pragma once

#include "fs10mat.h"
#include "DynamicCalc.h"
#include "unitconvert.h"
#include "project_stats.h"
#include "helpabout.h"
#include "guidgen.h"

#define FORUM_LOCATION "http://www.aerodynamika.com/cgi-bin/yabb/YaBB.cgi?board=FSDSTweak"
#define DISASTER_FILENAME "fsdsxtweak_edit_disaster_recovery.ktm"
#define DISASTER_FILENAME_TARGET "fsdsxtweak_edit_disaster_recovery_target.ktm"

namespace fsdsxtweak_edit {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace System::Collections;


	/// <summary>
	/// Summary for Form1
	///
	/// WARNING: If you change the name of this class, you will need to change the
	///          'Resource File Name' property for the managed resource compiler tool
	///          associated with all .resx files this class depends on.  Otherwise,
	///          the designers will not be able to interact properly with localized
	///          resources associated with this form.
	/// </summary>
	public ref class Form1 : public System::Windows::Forms::Form
	{
	public:
		Form1(void)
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
		~Form1()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::GroupBox^  groupBox1;
	protected: 
	private: System::Windows::Forms::MenuStrip^  menuStrip1;
	private: System::Windows::Forms::ToolStripMenuItem^  fileToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^  openToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^  saveAsToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^  saveToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^  exitToolStripMenuItem;
	private: System::Windows::Forms::GroupBox^  groupBox2;
	private: System::Windows::Forms::CheckBox^  checkUseModelShadow;


	private: System::Windows::Forms::TextBox^  textIdentifier;
	private: System::Windows::Forms::Button^  buttonDiffuse;
	private: System::Windows::Forms::Label^  label2;
	private: System::Windows::Forms::TextBox^  textDiffuseMap;




	private: System::Windows::Forms::Button^  buttonDisplacement;

	private: System::Windows::Forms::Label^  label4;
	private: System::Windows::Forms::TextBox^  textDisplacementMap;

	private: System::Windows::Forms::GroupBox^  groupBox3;
	private: System::Windows::Forms::Button^  buttonAmbient;
	private: System::Windows::Forms::Label^  label5;
	private: System::Windows::Forms::TextBox^  textAmbientMap;
	private: System::Windows::Forms::Button^  buttonEmissive;

	private: System::Windows::Forms::TextBox^  textEmissiveMap;
	private: System::Windows::Forms::Button^  buttonReflection;
	private: System::Windows::Forms::Label^  label7;
	private: System::Windows::Forms::TextBox^  textReflectionMap;
	private: System::Windows::Forms::Button^  buttonShininess;
	private: System::Windows::Forms::Label^  label8;
	private: System::Windows::Forms::TextBox^  textShininessMap;
	private: System::Windows::Forms::Button^  buttonBump;
	private: System::Windows::Forms::Label^  label9;
	private: System::Windows::Forms::TextBox^  textBumpMap;
	private: System::Windows::Forms::Button^  buttonDetail;


	private: System::Windows::Forms::TextBox^  textDetailMap;
	private: System::Windows::Forms::Button^  buttonFresnel;

	private: System::Windows::Forms::TextBox^  textFresnelMap;
	private: System::Windows::Forms::OpenFileDialog^  openFileDialog1;
	private: System::Windows::Forms::GroupBox^  groupBox4;
	private: System::Windows::Forms::Label^  label12;
	private: System::Windows::Forms::TextBox^  textBumpScale;
	private: System::Windows::Forms::GroupBox^  groupBox5;
	private: System::Windows::Forms::Label^  label13;
	private: System::Windows::Forms::TextBox^  textDetailScale;


	private: System::Windows::Forms::GroupBox^  groupBox6;
	private: System::Windows::Forms::Label^  label15;
	private: System::Windows::Forms::CheckBox^  checkFresnelAffectsSpecular;
	private: System::Windows::Forms::CheckBox^  checkFresnelAffectsEnv;
	private: System::Windows::Forms::CheckBox^  checkFresnelAffectsDiffuse;
	private: System::Windows::Forms::GroupBox^  groupBox7;

	private: System::Windows::Forms::CheckBox^  checkPrecipitationUseOffset;
	private: System::Windows::Forms::TextBox^  textPrecipitationUseOffset;
	private: System::Windows::Forms::CheckBox^  checkPrecipitationUse;
	private: System::Windows::Forms::GroupBox^  groupBox8;
	private: System::Windows::Forms::Label^  label11;


	private: System::Windows::Forms::ComboBox^  comboEmissiveMode;
	private: System::Windows::Forms::GroupBox^  groupBox9;
	private: System::Windows::Forms::ComboBox^  comboSourceBlend;

	private: System::Windows::Forms::Label^  label6;
	private: System::Windows::Forms::ComboBox^  comboDestinationBlend;
	private: System::Windows::Forms::Label^  label17;
	private: System::Windows::Forms::Button^  button1;
	private: System::Windows::Forms::Button^  button2;
private: System::Windows::Forms::GroupBox^  groupBox10;
private: System::Windows::Forms::CheckBox^  checkUseGlobalEnv;
private: System::Windows::Forms::Label^  label18;
private: System::Windows::Forms::TextBox^  textEnvironmentLevelScale;
private: System::Windows::Forms::CheckBox^  checkBlendEnvSpecAlpha;

private: System::Windows::Forms::CheckBox^  checkBlendEnvByInvDiffuseAlpha;
private: System::Windows::Forms::GroupBox^  groupBox11;
private: System::Windows::Forms::CheckBox^  checkAssumeVerticalNormal;
private: System::Windows::Forms::CheckBox^  checkZWriteAlpha;
private: System::Windows::Forms::CheckBox^  checkNoZWrite;
private: System::Windows::Forms::CheckBox^  checkNoShadow;
private: System::Windows::Forms::CheckBox^  checkVolumeShadow;
private: System::Windows::Forms::CheckBox^  checkPrelitVertices;
private: System::Windows::Forms::GroupBox^  groupBox12;

private: System::Windows::Forms::Label^  label19;

private: System::Windows::Forms::TextBox^  textSpecularMapPowerScale;



private: System::Windows::Forms::Label^  label21;
private: System::Windows::Forms::ListBox^  listMaterials;



private: System::Windows::Forms::GroupBox^  groupBox13;
private: System::Windows::Forms::Button^  button7;
private: System::Windows::Forms::Button^  button6;
private: System::Windows::Forms::Button^  button5;
private: System::Windows::Forms::Panel^  panelMaterialEdit;
private: System::Windows::Forms::Button^  button9;
private: System::Windows::Forms::Button^  button8;
private: System::Windows::Forms::SaveFileDialog^  saveFileDialog1;
private: System::Windows::Forms::Label^  label1;
private: System::Windows::Forms::Label^  label14;
private: System::Windows::Forms::Label^  label10;
private: System::Windows::Forms::TextBox^  textSpecularMap;
private: System::Windows::Forms::Button^  buttonSpecular;
private: System::Windows::Forms::ToolStripMenuItem^  newToolStripMenuItem;
private: System::Windows::Forms::TabControl^  tabControl1;
private: System::Windows::Forms::TabPage^  tabPage1;
private: System::Windows::Forms::TabPage^  tabPage2;
private: System::Windows::Forms::Panel^  panelMaterialList;
private: System::Windows::Forms::GroupBox^  groupBox14;
private: System::Windows::Forms::CheckBox^  checkUseMetric;
private: System::Windows::Forms::TabPage^  tabPage3;
private: System::Windows::Forms::TabPage^  tabPage4;
private: System::Windows::Forms::Panel^  panelCameraList;


private: System::Windows::Forms::GroupBox^  groupBox16;
private: System::Windows::Forms::Button^  button11;
private: System::Windows::Forms::Button^  button12;
private: System::Windows::Forms::Button^  button13;
private: System::Windows::Forms::ListBox^  listCameras;

private: System::Windows::Forms::GroupBox^  groupBox15;
private: System::Windows::Forms::Button^  button3;
private: System::Windows::Forms::Button^  button4;
private: System::Windows::Forms::Button^  button10;
private: System::Windows::Forms::ListBox^  listBox1;
private: System::Windows::Forms::Panel^  panelVCCameraList;

private: System::Windows::Forms::GroupBox^  groupBox18;
private: System::Windows::Forms::Button^  button17;
private: System::Windows::Forms::Button^  button18;
private: System::Windows::Forms::Button^  button19;
private: System::Windows::Forms::ListBox^  listVCCameras;

private: System::Windows::Forms::GroupBox^  groupBox17;
private: System::Windows::Forms::Button^  button14;
private: System::Windows::Forms::Button^  button15;
private: System::Windows::Forms::Button^  button16;
private: System::Windows::Forms::ListBox^  listBox3;
private: System::Windows::Forms::Panel^  panelCameraEdit;

private: System::Windows::Forms::Button^  button34;
private: System::Windows::Forms::Button^  button36;
private: System::Windows::Forms::Button^  button20;
private: System::Windows::Forms::GroupBox^  groupBox19;
private: System::Windows::Forms::CheckBox^  checkBox1;
private: System::Windows::Forms::CheckBox^  checkBox2;
private: System::Windows::Forms::Label^  label3;
private: System::Windows::Forms::CheckBox^  checkBox3;
private: System::Windows::Forms::TextBox^  textBox1;
private: System::Windows::Forms::Button^  button21;
private: System::Windows::Forms::TextBox^  textBox2;
private: System::Windows::Forms::Label^  label16;
private: System::Windows::Forms::Button^  button22;
private: System::Windows::Forms::GroupBox^  groupBox20;
private: System::Windows::Forms::Label^  label20;
private: System::Windows::Forms::ComboBox^  comboBox1;
private: System::Windows::Forms::Label^  label22;
private: System::Windows::Forms::TextBox^  textBox3;
private: System::Windows::Forms::Button^  button23;
private: System::Windows::Forms::GroupBox^  groupBox21;
private: System::Windows::Forms::CheckBox^  checkBox4;
private: System::Windows::Forms::CheckBox^  checkBox5;
private: System::Windows::Forms::CheckBox^  checkBox6;
private: System::Windows::Forms::CheckBox^  checkBox7;
private: System::Windows::Forms::CheckBox^  checkBox8;
private: System::Windows::Forms::CheckBox^  checkBox9;
private: System::Windows::Forms::GroupBox^  groupBox22;
private: System::Windows::Forms::Label^  label23;
private: System::Windows::Forms::Label^  label24;
private: System::Windows::Forms::TextBox^  textBox4;
private: System::Windows::Forms::TextBox^  textBox5;
private: System::Windows::Forms::Button^  button24;
private: System::Windows::Forms::GroupBox^  groupBox23;
private: System::Windows::Forms::CheckBox^  checkBox10;
private: System::Windows::Forms::TextBox^  textBox6;
private: System::Windows::Forms::CheckBox^  checkBox11;
private: System::Windows::Forms::GroupBox^  groupBox24;
private: System::Windows::Forms::Label^  label25;
private: System::Windows::Forms::CheckBox^  checkBox12;
private: System::Windows::Forms::CheckBox^  checkBox13;
private: System::Windows::Forms::CheckBox^  checkBox14;
private: System::Windows::Forms::Button^  button25;
private: System::Windows::Forms::TextBox^  textBox7;
private: System::Windows::Forms::Label^  label26;
private: System::Windows::Forms::GroupBox^  groupBox25;
private: System::Windows::Forms::Button^  button26;
private: System::Windows::Forms::Button^  button27;
private: System::Windows::Forms::ComboBox^  comboBox2;
private: System::Windows::Forms::Label^  label27;
private: System::Windows::Forms::ComboBox^  comboBox3;
private: System::Windows::Forms::Label^  label28;
private: System::Windows::Forms::GroupBox^  groupBox26;
private: System::Windows::Forms::Label^  label29;
private: System::Windows::Forms::Label^  label30;
private: System::Windows::Forms::TextBox^  textBox8;
private: System::Windows::Forms::Button^  button28;
private: System::Windows::Forms::TextBox^  textBox9;
private: System::Windows::Forms::GroupBox^  groupBox27;
private: System::Windows::Forms::Label^  label31;
private: System::Windows::Forms::TextBox^  textBox10;
private: System::Windows::Forms::TextBox^  textBox11;
private: System::Windows::Forms::Label^  label32;
private: System::Windows::Forms::Button^  button29;
private: System::Windows::Forms::GroupBox^  groupBox28;
private: System::Windows::Forms::TextBox^  textBox12;
private: System::Windows::Forms::GroupBox^  groupBox29;
private: System::Windows::Forms::Button^  button30;
private: System::Windows::Forms::Label^  label33;
private: System::Windows::Forms::TextBox^  textBox13;
private: System::Windows::Forms::Button^  button31;
private: System::Windows::Forms::Label^  label34;
private: System::Windows::Forms::TextBox^  textBox14;
private: System::Windows::Forms::Button^  button32;
private: System::Windows::Forms::Label^  label35;
private: System::Windows::Forms::TextBox^  textBox15;
private: System::Windows::Forms::Button^  button33;
private: System::Windows::Forms::Label^  label36;
private: System::Windows::Forms::TextBox^  textBox16;
private: System::Windows::Forms::GroupBox^  groupBox30;


private: System::Windows::Forms::Label^  label38;

private: System::Windows::Forms::Label^  label37;

private: System::Windows::Forms::Label^  label39;
private: System::Windows::Forms::ComboBox^  comboCamOrigin;
private: System::Windows::Forms::CheckBox^  checkShow2dPanel;
private: System::Windows::Forms::Label^  label40;
private: System::Windows::Forms::ComboBox^  comboSnapPbhAdjust;
private: System::Windows::Forms::Label^  label41;
private: System::Windows::Forms::ComboBox^  comboPanPbhAdjust;
private: System::Windows::Forms::CheckBox^  checkSnapPbhReturn;
private: System::Windows::Forms::CheckBox^  checkPanPbhReturn;
private: System::Windows::Forms::Label^  label42;
private: System::Windows::Forms::ComboBox^  comboTrack;
private: System::Windows::Forms::Label^  label43;
private: System::Windows::Forms::ComboBox^  comboShowaxis;
private: System::Windows::Forms::CheckBox^  checkAllowzoom;
private: System::Windows::Forms::Label^  label44;
private: System::Windows::Forms::TextBox^  textInitialzoom;



private: System::Windows::Forms::TextBox^  textCamTitle;
private: System::Windows::Forms::TextBox^  textSmoothzoomtime;

private: System::Windows::Forms::Label^  label45;
private: System::Windows::Forms::CheckBox^  checkShowweather;
private: System::Windows::Forms::Label^  label47;
private: System::Windows::Forms::Label^  label46;
private: System::Windows::Forms::TextBox^  textCamposY;

private: System::Windows::Forms::TextBox^  textCamposX;

private: System::Windows::Forms::Label^  label49;
private: System::Windows::Forms::Label^  label48;
private: System::Windows::Forms::TextBox^  textCamposZ;
private: System::Windows::Forms::Label^  label50;
private: System::Windows::Forms::Label^  label51;
private: System::Windows::Forms::TextBox^  textCamrotH;

private: System::Windows::Forms::Label^  label52;
private: System::Windows::Forms::Label^  label53;
private: System::Windows::Forms::TextBox^  textCamrotB;

private: System::Windows::Forms::TextBox^  textCamrotP;
private: System::Windows::Forms::GroupBox^  groupBox31;
private: System::Windows::Forms::CheckBox^  checkXyzadjust;
private: System::Windows::Forms::TextBox^  textAdjustrate;
private: System::Windows::Forms::Label^  label54;
private: System::Windows::Forms::TextBox^  textXyzAccel;

private: System::Windows::Forms::Label^  label55;
private: System::Windows::Forms::CheckBox^  checkAllowpbhadjust;
private: System::Windows::Forms::CheckBox^  checkShowlensflare;
private: System::Windows::Forms::Label^  label56;
private: System::Windows::Forms::ComboBox^  comboCategory;
private: System::Windows::Forms::CheckBox^  checkMomentumeffect;
private: System::Windows::Forms::TextBox^  textZoompanscalar;
private: System::Windows::Forms::Label^  label57;
private: System::Windows::Forms::TextBox^  textHeadingpanrate;


private: System::Windows::Forms::Label^  label59;
private: System::Windows::Forms::TextBox^  textPitchpanrate;
private: System::Windows::Forms::Label^  label58;
private: System::Windows::Forms::TextBox^  textPanaccel;
private: System::Windows::Forms::Label^  label60;
private: System::Windows::Forms::Label^  label61;
private: System::Windows::Forms::ComboBox^  comboHotkey;
private: System::Windows::Forms::CheckBox^  checkTransition;
private: System::Windows::Forms::Label^  label62;
private: System::Windows::Forms::ComboBox^  comboClipmode;
private: System::Windows::Forms::GroupBox^  groupBox32;
private: System::Windows::Forms::TextBox^  textChasedistance;

private: System::Windows::Forms::Label^  label63;
private: System::Windows::Forms::TextBox^  textChaseheading;

private: System::Windows::Forms::Label^  label64;
private: System::Windows::Forms::TextBox^  textChasetime;

private: System::Windows::Forms::Label^  label66;
private: System::Windows::Forms::TextBox^  textChasealtitude;

private: System::Windows::Forms::Label^  label65;
private: System::Windows::Forms::CheckBox^  checkInstancebased;
private: System::Windows::Forms::TextBox^  textCycleradius;

private: System::Windows::Forms::Label^  label67;
private: System::Windows::Forms::Label^  label68;
private: System::Windows::Forms::ComboBox^  comboTargetcategory;
private: System::Windows::Forms::GroupBox^  groupBox33;
private: System::Windows::Forms::CheckBox^  checkCyclehidden;
private: System::Windows::Forms::GroupBox^  groupBox34;
private: System::Windows::Forms::TextBox^  textFixedlatitude;
private: System::Windows::Forms::TextBox^  textFixedlongitude;



private: System::Windows::Forms::Label^  label72;
private: System::Windows::Forms::Label^  label74;
private: System::Windows::Forms::TextBox^  textFixedaltitude;

private: System::Windows::Forms::Label^  label76;
private: System::Windows::Forms::TabPage^  tabPage5;
private: System::Windows::Forms::TabPage^  tabPage6;
private: System::Windows::Forms::TabPage^  tabPage8;
private: System::Windows::Forms::TabPage^  tabPage7;
private: System::Windows::Forms::TabPage^  tabPage12;
private: System::Windows::Forms::TabPage^  tabPage9;
private: System::Windows::Forms::TabPage^  tabPage10;

private: System::Windows::Forms::GroupBox^  groupBox35;
private: System::Windows::Forms::GroupBox^  groupBox36;
private: System::Windows::Forms::GroupBox^  groupBox37;
private: System::Windows::Forms::Panel^  panelGearList;



private: System::Windows::Forms::GroupBox^  groupBox39;
private: System::Windows::Forms::Button^  button39;
private: System::Windows::Forms::Button^  button40;
private: System::Windows::Forms::Button^  button41;
private: System::Windows::Forms::ListBox^  listGears;

private: System::Windows::Forms::GroupBox^  groupBox38;
private: System::Windows::Forms::Button^  button35;
private: System::Windows::Forms::Button^  button37;
private: System::Windows::Forms::Button^  button38;
private: System::Windows::Forms::ListBox^  listBox2;
private: System::Windows::Forms::Panel^  panelGearEdit;

private: System::Windows::Forms::GroupBox^  groupBox47;
private: System::Windows::Forms::TextBox^  textGearNumber;

private: System::Windows::Forms::Label^  label104;
private: System::Windows::Forms::Button^  button42;
private: System::Windows::Forms::Button^  button43;
private: System::Windows::Forms::Panel^  panelWeightList;

private: System::Windows::Forms::GroupBox^  groupBox40;
private: System::Windows::Forms::Button^  button44;
private: System::Windows::Forms::Button^  button45;
private: System::Windows::Forms::Button^  button46;
private: System::Windows::Forms::ListBox^  listWeights;
private: System::Windows::Forms::TextBox^  textCamNumber;

private: System::Windows::Forms::Label^  label69;
private: System::Windows::Forms::ComboBox^  comboGearClass;
private: System::Windows::Forms::GroupBox^  groupBox41;
private: System::Windows::Forms::Label^  label71;
private: System::Windows::Forms::ComboBox^  comboEmegencyExtension;

private: System::Windows::Forms::Label^  label70;
private: System::Windows::Forms::ComboBox^  comboGearSystem;
private: System::Windows::Forms::CheckBox^  checkTailwheellock;

private: System::Windows::Forms::GroupBox^  groupBox42;
private: System::Windows::Forms::TextBox^  textGearPosX;
private: System::Windows::Forms::TextBox^  textGearPosY;


private: System::Windows::Forms::Label^  label78;
private: System::Windows::Forms::Label^  label79;
private: System::Windows::Forms::TextBox^  textGearPosZ;

private: System::Windows::Forms::Label^  label80;
private: System::Windows::Forms::TextBox^  textBox17;
private: System::Windows::Forms::TextBox^  textBox18;
private: System::Windows::Forms::Label^  label73;
private: System::Windows::Forms::Label^  label75;
private: System::Windows::Forms::TextBox^  textBox19;
private: System::Windows::Forms::Label^  label77;
private: System::Windows::Forms::GroupBox^  groupBox43;
private: System::Windows::Forms::TextBox^  textGearImpact;
private: System::Windows::Forms::TextBox^  textGearAirspeedLimit;



private: System::Windows::Forms::Label^  label81;
private: System::Windows::Forms::Label^  label82;
private: System::Windows::Forms::TextBox^  textGearAirspeedDamage;

private: System::Windows::Forms::Label^  label83;
private: System::Windows::Forms::Label^  label84;
private: System::Windows::Forms::ComboBox^  comboGearSoundType;

private: System::Windows::Forms::GroupBox^  groupBox44;


















private: System::Windows::Forms::Label^  label92;


private: System::Windows::Forms::Label^  label94;
private: System::Windows::Forms::Label^  label93;
private: System::Windows::Forms::ComboBox^  comboBrakeMap;

private: System::Windows::Forms::GroupBox^  groupBox48;
private: System::Windows::Forms::TextBox^  textGearStaticCompression;
private: System::Windows::Forms::TextBox^  textGearCompressionRatio;


private: System::Windows::Forms::Label^  label99;
private: System::Windows::Forms::TextBox^  textGearDampingRatio;



private: System::Windows::Forms::GroupBox^  groupBox46;
private: System::Windows::Forms::TextBox^  textGearRetractionTime;

private: System::Windows::Forms::Label^  label103;
private: System::Windows::Forms::TextBox^  textGearExtensionTime;

private: System::Windows::Forms::Label^  label102;
private: System::Windows::Forms::TextBox^  textGearWheelRadius;

private: System::Windows::Forms::Label^  label96;
private: System::Windows::Forms::Label^  label97;
private: System::Windows::Forms::TextBox^  textGearSteerAngle;

private: System::Windows::Forms::Label^  label98;
private: System::Windows::Forms::Button^  button48;
private: System::Windows::Forms::Button^  button49;
private: System::Windows::Forms::Label^  label105;
private: System::Windows::Forms::Label^  label106;
private: System::Windows::Forms::Label^  label100;
private: System::Windows::Forms::Label^  label101;
private: System::Windows::Forms::Label^  label107;


private: System::Windows::Forms::ToolStripMenuItem^  toolsToolStripMenuItem;
private: System::Windows::Forms::ToolStripMenuItem^  dynamicCompressionCalculatorToolStripMenuItem;
private: System::Windows::Forms::ToolStripMenuItem^  metricImperialConverterToolStripMenuItem;
private: System::Windows::Forms::GroupBox^  groupBox45;
private: System::Windows::Forms::TextBox^  textWeightTitle;
private: System::Windows::Forms::Label^  label85;
private: System::Windows::Forms::TextBox^  textWeightWeight;

private: System::Windows::Forms::Label^  label86;
private: System::Windows::Forms::GroupBox^  groupBox49;
private: System::Windows::Forms::TextBox^  textWeightX;
private: System::Windows::Forms::TextBox^  textWeightY;


private: System::Windows::Forms::Label^  label87;
private: System::Windows::Forms::Label^  label88;
private: System::Windows::Forms::TextBox^  textWeightZ;

private: System::Windows::Forms::Label^  label89;
private: System::Windows::Forms::Button^  button47;
private: System::Windows::Forms::Button^  button50;
private: System::Windows::Forms::Panel^  panelWeightEdit;
private: System::Windows::Forms::Panel^  panelExitsList;

private: System::Windows::Forms::GroupBox^  groupBox51;
private: System::Windows::Forms::Button^  button54;
private: System::Windows::Forms::Button^  button55;
private: System::Windows::Forms::Button^  button56;
private: System::Windows::Forms::ListBox^  listExits;

private: System::Windows::Forms::GroupBox^  groupBox50;
private: System::Windows::Forms::Button^  button51;
private: System::Windows::Forms::Button^  button52;
private: System::Windows::Forms::Button^  button53;
private: System::Windows::Forms::ListBox^  listBox4;
private: System::Windows::Forms::Panel^  panelExitsEdit;
private: System::Windows::Forms::GroupBox^  groupBox52;

private: System::Windows::Forms::Label^  label90;
private: System::Windows::Forms::TextBox^  textExitSpeed;

private: System::Windows::Forms::Label^  label91;
private: System::Windows::Forms::Button^  button57;
private: System::Windows::Forms::GroupBox^  groupBox53;
private: System::Windows::Forms::TextBox^  textExitX;
private: System::Windows::Forms::TextBox^  textExitY;


private: System::Windows::Forms::Label^  label95;
private: System::Windows::Forms::Label^  label108;
private: System::Windows::Forms::TextBox^  textExitZ;

private: System::Windows::Forms::Label^  label109;
private: System::Windows::Forms::Button^  button58;
private: System::Windows::Forms::ComboBox^  comboExitType;

private: System::Windows::Forms::TextBox^  textExitNumber;

private: System::Windows::Forms::Label^  label110;
private: System::Windows::Forms::Panel^  panelFuelList;
private: System::Windows::Forms::GroupBox^  groupBox54;
private: System::Windows::Forms::Button^  button59;
private: System::Windows::Forms::Button^  button60;
private: System::Windows::Forms::Button^  button61;
private: System::Windows::Forms::ListBox^  listFuel;

private: System::Windows::Forms::Panel^  panelFuelEdit;

private: System::Windows::Forms::GroupBox^  groupBox55;



private: System::Windows::Forms::Label^  label112;
private: System::Windows::Forms::Button^  button62;
private: System::Windows::Forms::GroupBox^  groupBox56;
private: System::Windows::Forms::TextBox^  textTankUsable;


private: System::Windows::Forms::Label^  label113;
private: System::Windows::Forms::TextBox^  textTankUnusable;


private: System::Windows::Forms::Label^  label115;
private: System::Windows::Forms::Button^  button63;
private: System::Windows::Forms::ComboBox^  comboTankType;


private: System::Windows::Forms::GroupBox^  groupBox57;
private: System::Windows::Forms::TextBox^  textFuelX;
private: System::Windows::Forms::TextBox^  textFuelY;


private: System::Windows::Forms::Label^  label117;
private: System::Windows::Forms::Label^  label118;
private: System::Windows::Forms::TextBox^  textFuelZ;

private: System::Windows::Forms::Label^  label119;
private: System::Windows::Forms::TextBox^  textBox20;
private: System::Windows::Forms::TextBox^  textBox21;
private: System::Windows::Forms::Label^  label111;
private: System::Windows::Forms::Label^  label114;
private: System::Windows::Forms::TextBox^  textBox22;
private: System::Windows::Forms::Label^  label116;
private: System::Windows::Forms::Panel^  panelSmokeList;


private: System::Windows::Forms::GroupBox^  groupBox58;
private: System::Windows::Forms::Button^  button64;
private: System::Windows::Forms::Button^  button65;
private: System::Windows::Forms::Button^  button66;
private: System::Windows::Forms::ListBox^  listSmoke;
private: System::Windows::Forms::Panel^  panelSmokeEdit;


private: System::Windows::Forms::GroupBox^  groupBox59;
private: System::Windows::Forms::TextBox^  textSmokeNumber;

private: System::Windows::Forms::Label^  label120;
private: System::Windows::Forms::TextBox^  textSmokeEffect;



private: System::Windows::Forms::Label^  label122;
private: System::Windows::Forms::Button^  button67;
private: System::Windows::Forms::GroupBox^  groupBox60;
private: System::Windows::Forms::TextBox^  textSmokeX;
private: System::Windows::Forms::TextBox^  textSmokeY;


private: System::Windows::Forms::Label^  label123;
private: System::Windows::Forms::Label^  label124;
private: System::Windows::Forms::TextBox^  textSmokeZ;

private: System::Windows::Forms::Label^  label125;
private: System::Windows::Forms::Button^  button68;


private: System::Windows::Forms::Panel^  panelBallastList;

private: System::Windows::Forms::GroupBox^  groupBox61;
private: System::Windows::Forms::Button^  button69;
private: System::Windows::Forms::Button^  button70;
private: System::Windows::Forms::Button^  button71;
private: System::Windows::Forms::ListBox^  listBallast;
private: System::Windows::Forms::Panel^  panelBallastEdit;

private: System::Windows::Forms::GroupBox^  groupBox62;
private: System::Windows::Forms::TextBox^  textBallastX;
private: System::Windows::Forms::TextBox^  textBallastY;


private: System::Windows::Forms::Label^  label121;
private: System::Windows::Forms::Label^  label126;
private: System::Windows::Forms::TextBox^  textBallastZ;

private: System::Windows::Forms::Label^  label127;
private: System::Windows::Forms::GroupBox^  groupBox63;
private: System::Windows::Forms::ComboBox^  comboBallastType;

private: System::Windows::Forms::Label^  label128;
private: System::Windows::Forms::Button^  button72;
private: System::Windows::Forms::GroupBox^  groupBox64;
private: System::Windows::Forms::TextBox^  textBallastCapacity;

private: System::Windows::Forms::Label^  label129;
private: System::Windows::Forms::TextBox^  textBallastValve;

private: System::Windows::Forms::Label^  label130;
private: System::Windows::Forms::Button^  button73;
private: System::Windows::Forms::ToolStripMenuItem^  helpToolStripMenuItem;
private: System::Windows::Forms::ToolStripMenuItem^  manualToolStripMenuItem;
private: System::Windows::Forms::ToolStripSeparator^  toolStripSeparator1;
private: System::Windows::Forms::ToolStripMenuItem^  aboutFSDSxTweakEditToolStripMenuItem;
private: System::Windows::Forms::Panel^  panelContactList;
private: System::Windows::Forms::GroupBox^  groupBox65;
private: System::Windows::Forms::Button^  button74;
private: System::Windows::Forms::Button^  button75;
private: System::Windows::Forms::Button^  button76;
private: System::Windows::Forms::ListBox^  listContact;
private: System::Windows::Forms::Panel^  panelContactEdit;


















private: System::Windows::Forms::GroupBox^  groupBox66;
private: System::Windows::Forms::Label^  label131;
private: System::Windows::Forms::ComboBox^  comboContactSoundType;


private: System::Windows::Forms::Label^  label132;
private: System::Windows::Forms::ComboBox^  comboContactClass;

private: System::Windows::Forms::TextBox^  textContactNumber;

private: System::Windows::Forms::Label^  label133;
private: System::Windows::Forms::GroupBox^  groupBox67;
private: System::Windows::Forms::TextBox^  textContactX;
private: System::Windows::Forms::TextBox^  textContactY;


private: System::Windows::Forms::Label^  label134;
private: System::Windows::Forms::Label^  label135;
private: System::Windows::Forms::TextBox^  textContactZ;

private: System::Windows::Forms::Label^  label136;
private: System::Windows::Forms::ToolStripMenuItem^  developmentBlogToolStripMenuItem;
private: System::Windows::Forms::ToolStripMenuItem^  forumToolStripMenuItem;
private: System::Windows::Forms::TextBox^  textContactDamage;

private: System::Windows::Forms::Label^  label137;
private: System::Windows::Forms::GroupBox^  groupBox68;





private: System::Windows::Forms::CheckBox^  checkBox15;
private: System::Windows::Forms::Label^  label138;
private: System::Windows::Forms::ComboBox^  comboBox4;
private: System::Windows::Forms::Label^  label139;
private: System::Windows::Forms::ComboBox^  comboBox5;
private: System::Windows::Forms::TextBox^  textGlobalStaticPitch;

private: System::Windows::Forms::Label^  label140;
private: System::Windows::Forms::Label^  label143;
private: System::Windows::Forms::Label^  label142;
private: System::Windows::Forms::TextBox^  textGlobalStaticCGHeight;

private: System::Windows::Forms::Label^  label141;
private: System::Windows::Forms::GroupBox^  groupBox69;
private: System::Windows::Forms::Button^  button77;
private: System::Windows::Forms::Button^  button78;
private: System::Windows::Forms::ToolStripMenuItem^  gUIDGeneratorToolStripMenuItem;
private: System::Windows::Forms::ToolStripMenuItem^  importPartsFromXFileToolStripMenuItem;
private: System::Windows::Forms::TextBox^  textWeightNumber;

private: System::Windows::Forms::Label^  label144;
private: System::Windows::Forms::ToolStripMenuItem^  referencePartsToolStripMenuItem;
private: System::Windows::Forms::ToolStripMenuItem^  materialsToolStripMenuItem;
private: System::Windows::Forms::ContextMenuStrip^  contextMaterial;
private: System::Windows::Forms::ToolStripMenuItem^  editToolStripMenuItem;
private: System::Windows::Forms::ToolStripMenuItem^  newMaterialToolStripMenuItem;
private: System::Windows::Forms::ToolStripMenuItem^  removeToolStripMenuItem;
private: System::Windows::Forms::ToolStripSeparator^  toolStripSeparator3;
private: System::Windows::Forms::ContextMenuStrip^  contextCamera;

private: System::Windows::Forms::ToolStripMenuItem^  toolStripMenuItem1;
private: System::Windows::Forms::ToolStripMenuItem^  toolStripMenuItem2;
private: System::Windows::Forms::ToolStripSeparator^  toolStripSeparator4;
private: System::Windows::Forms::ToolStripMenuItem^  toolStripMenuItem3;
private: System::Windows::Forms::ContextMenuStrip^  contextVCCamera;
private: System::Windows::Forms::ToolStripMenuItem^  toolStripMenuItem4;
private: System::Windows::Forms::ToolStripMenuItem^  toolStripMenuItem5;
private: System::Windows::Forms::ToolStripSeparator^  toolStripSeparator5;
private: System::Windows::Forms::ToolStripMenuItem^  toolStripMenuItem6;
private: System::Windows::Forms::ContextMenuStrip^  contextGear;
private: System::Windows::Forms::ToolStripMenuItem^  toolStripMenuItem7;
private: System::Windows::Forms::ToolStripMenuItem^  toolStripMenuItem8;
private: System::Windows::Forms::ToolStripSeparator^  toolStripSeparator6;
private: System::Windows::Forms::ToolStripMenuItem^  toolStripMenuItem9;
private: System::Windows::Forms::ContextMenuStrip^  contextContact;
private: System::Windows::Forms::ToolStripMenuItem^  toolStripMenuItem10;
private: System::Windows::Forms::ToolStripMenuItem^  toolStripMenuItem11;
private: System::Windows::Forms::ToolStripSeparator^  toolStripSeparator7;
private: System::Windows::Forms::ToolStripMenuItem^  toolStripMenuItem12;
private: System::Windows::Forms::ContextMenuStrip^  contextFuel;
private: System::Windows::Forms::ToolStripMenuItem^  toolStripMenuItem13;
private: System::Windows::Forms::ToolStripMenuItem^  toolStripMenuItem14;
private: System::Windows::Forms::ToolStripSeparator^  toolStripSeparator8;
private: System::Windows::Forms::ToolStripMenuItem^  toolStripMenuItem15;
private: System::Windows::Forms::ContextMenuStrip^  contextStation;
private: System::Windows::Forms::ToolStripMenuItem^  toolStripMenuItem16;
private: System::Windows::Forms::ToolStripMenuItem^  toolStripMenuItem17;
private: System::Windows::Forms::ToolStripSeparator^  toolStripSeparator9;
private: System::Windows::Forms::ToolStripMenuItem^  toolStripMenuItem18;
private: System::Windows::Forms::ContextMenuStrip^  contextExit;
private: System::Windows::Forms::ToolStripMenuItem^  toolStripMenuItem19;
private: System::Windows::Forms::ToolStripMenuItem^  toolStripMenuItem20;
private: System::Windows::Forms::ToolStripSeparator^  toolStripSeparator10;
private: System::Windows::Forms::ToolStripMenuItem^  toolStripMenuItem21;
private: System::Windows::Forms::ContextMenuStrip^  contextSmoke;
private: System::Windows::Forms::ToolStripMenuItem^  toolStripMenuItem22;
private: System::Windows::Forms::ToolStripMenuItem^  toolStripMenuItem23;
private: System::Windows::Forms::ToolStripSeparator^  toolStripSeparator11;
private: System::Windows::Forms::ToolStripMenuItem^  toolStripMenuItem24;
private: System::Windows::Forms::ContextMenuStrip^  contextBallast;
private: System::Windows::Forms::ToolStripMenuItem^  toolStripMenuItem25;
private: System::Windows::Forms::ToolStripMenuItem^  toolStripMenuItem26;
private: System::Windows::Forms::ToolStripSeparator^  toolStripSeparator12;
private: System::Windows::Forms::ToolStripMenuItem^  toolStripMenuItem27;
private: System::Windows::Forms::GroupBox^  groupBox70;
private: System::Windows::Forms::Label^  label146;
private: System::Windows::Forms::TextBox^  textAmbientLightScale;

private: System::Windows::Forms::Label^  label145;
private: System::Windows::Forms::TextBox^  textSpecularBloomFloor;
private: System::Windows::Forms::CheckBox^  checkBloomByCopy;

private: System::Windows::Forms::CheckBox^  checkBloomModulatingByAlpha;
private: System::Windows::Forms::CheckBox^  checkNoSpecularBloom;
private: System::Windows::Forms::CheckBox^  checkAllowEmissiveBloom;
private: System::Windows::Forms::GroupBox^  groupBox71;
private: System::Windows::Forms::CheckBox^  checkNNumber;
private: System::Windows::Forms::CheckBox^  checkDoubleSided;
private: System::Windows::Forms::ColorDialog^  colorDialog1;
private: System::Windows::Forms::GroupBox^  groupBox72;
private: System::Windows::Forms::Button^  buttonSetDiffuse;
private: System::Windows::Forms::Label^  label147;
private: System::Windows::Forms::Label^  label149;
private: System::Windows::Forms::TextBox^  textDiffuseAlpha;

private: System::Windows::Forms::Label^  label148;
private: System::Windows::Forms::Button^  buttonSetSpecular;
private: System::Windows::Forms::Button^  buttonKillSpecular;

private: System::Windows::Forms::Button^  buttonKillDiffuse;
private: System::Windows::Forms::ComboBox^  comboAllowbloom;
private: System::Windows::Forms::Label^  label150;
private: System::Windows::Forms::TextBox^  textSpecularPower;
private: System::Windows::Forms::StatusStrip^  statusStrip1;
private: System::Windows::Forms::ToolStripStatusLabel^  toolStripStatusLabel1;
private: System::Windows::Forms::Timer^  timerStatusUpdater;
private: System::Windows::Forms::CheckBox^  checkBlendDiffuseByInverseSpecularMapAlpha;
private: System::Windows::Forms::CheckBox^  checkBlendDiffuseByBaseAlpha;
private: System::Windows::Forms::CheckBox^  checkForceTextureAddressWrapSetting;
private: System::Windows::Forms::CheckBox^  checkForceTextureAddressClamp;
private: System::Windows::Forms::GroupBox^  groupBox73;
private: System::Windows::Forms::ComboBox^  comboAlphaTestFunction;
private: System::Windows::Forms::Label^  label151;
private: System::Windows::Forms::Label^  label152;
private: System::Windows::Forms::TextBox^  textAlphaTestValue;

private: System::Windows::Forms::CheckBox^  checkZTestAlpha;
private: System::Windows::Forms::Label^  label153;
private: System::Windows::Forms::TextBox^  textFinalAlphaWriteValue;

private: System::Windows::Forms::CheckBox^  checkFinalAlphaWrite;
private: System::Windows::Forms::Button^  button79;
private: System::Windows::Forms::ToolStripMenuItem^  cloneToolStripMenuItem;















private: System::ComponentModel::IContainer^  components;














	protected: 

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>


#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->components = (gcnew System::ComponentModel::Container());
			System::ComponentModel::ComponentResourceManager^  resources = (gcnew System::ComponentModel::ComponentResourceManager(Form1::typeid));
			this->groupBox1 = (gcnew System::Windows::Forms::GroupBox());
			this->buttonShininess = (gcnew System::Windows::Forms::Button());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->textShininessMap = (gcnew System::Windows::Forms::TextBox());
			this->buttonAmbient = (gcnew System::Windows::Forms::Button());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->textAmbientMap = (gcnew System::Windows::Forms::TextBox());
			this->buttonDisplacement = (gcnew System::Windows::Forms::Button());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->textDisplacementMap = (gcnew System::Windows::Forms::TextBox());
			this->buttonDiffuse = (gcnew System::Windows::Forms::Button());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->textDiffuseMap = (gcnew System::Windows::Forms::TextBox());
			this->buttonReflection = (gcnew System::Windows::Forms::Button());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->textReflectionMap = (gcnew System::Windows::Forms::TextBox());
			this->buttonFresnel = (gcnew System::Windows::Forms::Button());
			this->textFresnelMap = (gcnew System::Windows::Forms::TextBox());
			this->buttonDetail = (gcnew System::Windows::Forms::Button());
			this->buttonBump = (gcnew System::Windows::Forms::Button());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->textBumpMap = (gcnew System::Windows::Forms::TextBox());
			this->textDetailMap = (gcnew System::Windows::Forms::TextBox());
			this->buttonEmissive = (gcnew System::Windows::Forms::Button());
			this->textEmissiveMap = (gcnew System::Windows::Forms::TextBox());
			this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
			this->fileToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->newToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->openToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->importPartsFromXFileToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->referencePartsToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->materialsToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->saveAsToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->saveToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->exitToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolsToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->dynamicCompressionCalculatorToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->gUIDGeneratorToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->metricImperialConverterToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->helpToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->manualToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->developmentBlogToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->forumToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripSeparator1 = (gcnew System::Windows::Forms::ToolStripSeparator());
			this->aboutFSDSxTweakEditToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->groupBox2 = (gcnew System::Windows::Forms::GroupBox());
			this->checkUseModelShadow = (gcnew System::Windows::Forms::CheckBox());
			this->textIdentifier = (gcnew System::Windows::Forms::TextBox());
			this->groupBox3 = (gcnew System::Windows::Forms::GroupBox());
			this->openFileDialog1 = (gcnew System::Windows::Forms::OpenFileDialog());
			this->groupBox4 = (gcnew System::Windows::Forms::GroupBox());
			this->label12 = (gcnew System::Windows::Forms::Label());
			this->textBumpScale = (gcnew System::Windows::Forms::TextBox());
			this->groupBox5 = (gcnew System::Windows::Forms::GroupBox());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label13 = (gcnew System::Windows::Forms::Label());
			this->textDetailScale = (gcnew System::Windows::Forms::TextBox());
			this->groupBox6 = (gcnew System::Windows::Forms::GroupBox());
			this->label21 = (gcnew System::Windows::Forms::Label());
			this->checkFresnelAffectsSpecular = (gcnew System::Windows::Forms::CheckBox());
			this->checkFresnelAffectsEnv = (gcnew System::Windows::Forms::CheckBox());
			this->checkFresnelAffectsDiffuse = (gcnew System::Windows::Forms::CheckBox());
			this->label15 = (gcnew System::Windows::Forms::Label());
			this->groupBox7 = (gcnew System::Windows::Forms::GroupBox());
			this->checkPrecipitationUseOffset = (gcnew System::Windows::Forms::CheckBox());
			this->textPrecipitationUseOffset = (gcnew System::Windows::Forms::TextBox());
			this->checkPrecipitationUse = (gcnew System::Windows::Forms::CheckBox());
			this->groupBox8 = (gcnew System::Windows::Forms::GroupBox());
			this->label14 = (gcnew System::Windows::Forms::Label());
			this->comboEmissiveMode = (gcnew System::Windows::Forms::ComboBox());
			this->label11 = (gcnew System::Windows::Forms::Label());
			this->groupBox9 = (gcnew System::Windows::Forms::GroupBox());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->comboDestinationBlend = (gcnew System::Windows::Forms::ComboBox());
			this->label17 = (gcnew System::Windows::Forms::Label());
			this->comboSourceBlend = (gcnew System::Windows::Forms::ComboBox());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->groupBox10 = (gcnew System::Windows::Forms::GroupBox());
			this->checkBlendEnvSpecAlpha = (gcnew System::Windows::Forms::CheckBox());
			this->checkBlendEnvByInvDiffuseAlpha = (gcnew System::Windows::Forms::CheckBox());
			this->label18 = (gcnew System::Windows::Forms::Label());
			this->checkUseGlobalEnv = (gcnew System::Windows::Forms::CheckBox());
			this->textEnvironmentLevelScale = (gcnew System::Windows::Forms::TextBox());
			this->groupBox11 = (gcnew System::Windows::Forms::GroupBox());
			this->checkPrelitVertices = (gcnew System::Windows::Forms::CheckBox());
			this->checkVolumeShadow = (gcnew System::Windows::Forms::CheckBox());
			this->checkNoShadow = (gcnew System::Windows::Forms::CheckBox());
			this->checkNoZWrite = (gcnew System::Windows::Forms::CheckBox());
			this->checkZWriteAlpha = (gcnew System::Windows::Forms::CheckBox());
			this->checkAssumeVerticalNormal = (gcnew System::Windows::Forms::CheckBox());
			this->groupBox12 = (gcnew System::Windows::Forms::GroupBox());
			this->label10 = (gcnew System::Windows::Forms::Label());
			this->label19 = (gcnew System::Windows::Forms::Label());
			this->textSpecularMapPowerScale = (gcnew System::Windows::Forms::TextBox());
			this->textSpecularMap = (gcnew System::Windows::Forms::TextBox());
			this->buttonSpecular = (gcnew System::Windows::Forms::Button());
			this->listMaterials = (gcnew System::Windows::Forms::ListBox());
			this->contextMaterial = (gcnew System::Windows::Forms::ContextMenuStrip(this->components));
			this->editToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->removeToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->cloneToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripSeparator3 = (gcnew System::Windows::Forms::ToolStripSeparator());
			this->newMaterialToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->groupBox13 = (gcnew System::Windows::Forms::GroupBox());
			this->button79 = (gcnew System::Windows::Forms::Button());
			this->button7 = (gcnew System::Windows::Forms::Button());
			this->button6 = (gcnew System::Windows::Forms::Button());
			this->button5 = (gcnew System::Windows::Forms::Button());
			this->panelMaterialEdit = (gcnew System::Windows::Forms::Panel());
			this->groupBox73 = (gcnew System::Windows::Forms::GroupBox());
			this->label153 = (gcnew System::Windows::Forms::Label());
			this->textFinalAlphaWriteValue = (gcnew System::Windows::Forms::TextBox());
			this->checkFinalAlphaWrite = (gcnew System::Windows::Forms::CheckBox());
			this->label152 = (gcnew System::Windows::Forms::Label());
			this->textAlphaTestValue = (gcnew System::Windows::Forms::TextBox());
			this->checkZTestAlpha = (gcnew System::Windows::Forms::CheckBox());
			this->label151 = (gcnew System::Windows::Forms::Label());
			this->comboAlphaTestFunction = (gcnew System::Windows::Forms::ComboBox());
			this->groupBox72 = (gcnew System::Windows::Forms::GroupBox());
			this->label150 = (gcnew System::Windows::Forms::Label());
			this->textSpecularPower = (gcnew System::Windows::Forms::TextBox());
			this->buttonKillSpecular = (gcnew System::Windows::Forms::Button());
			this->buttonKillDiffuse = (gcnew System::Windows::Forms::Button());
			this->label149 = (gcnew System::Windows::Forms::Label());
			this->textDiffuseAlpha = (gcnew System::Windows::Forms::TextBox());
			this->label148 = (gcnew System::Windows::Forms::Label());
			this->buttonSetSpecular = (gcnew System::Windows::Forms::Button());
			this->label147 = (gcnew System::Windows::Forms::Label());
			this->buttonSetDiffuse = (gcnew System::Windows::Forms::Button());
			this->groupBox71 = (gcnew System::Windows::Forms::GroupBox());
			this->checkForceTextureAddressClamp = (gcnew System::Windows::Forms::CheckBox());
			this->checkForceTextureAddressWrapSetting = (gcnew System::Windows::Forms::CheckBox());
			this->checkBlendDiffuseByBaseAlpha = (gcnew System::Windows::Forms::CheckBox());
			this->checkBlendDiffuseByInverseSpecularMapAlpha = (gcnew System::Windows::Forms::CheckBox());
			this->checkDoubleSided = (gcnew System::Windows::Forms::CheckBox());
			this->checkNNumber = (gcnew System::Windows::Forms::CheckBox());
			this->groupBox70 = (gcnew System::Windows::Forms::GroupBox());
			this->comboAllowbloom = (gcnew System::Windows::Forms::ComboBox());
			this->checkAllowEmissiveBloom = (gcnew System::Windows::Forms::CheckBox());
			this->checkBloomModulatingByAlpha = (gcnew System::Windows::Forms::CheckBox());
			this->checkNoSpecularBloom = (gcnew System::Windows::Forms::CheckBox());
			this->checkBloomByCopy = (gcnew System::Windows::Forms::CheckBox());
			this->label146 = (gcnew System::Windows::Forms::Label());
			this->textAmbientLightScale = (gcnew System::Windows::Forms::TextBox());
			this->label145 = (gcnew System::Windows::Forms::Label());
			this->textSpecularBloomFloor = (gcnew System::Windows::Forms::TextBox());
			this->button9 = (gcnew System::Windows::Forms::Button());
			this->button8 = (gcnew System::Windows::Forms::Button());
			this->saveFileDialog1 = (gcnew System::Windows::Forms::SaveFileDialog());
			this->tabControl1 = (gcnew System::Windows::Forms::TabControl());
			this->tabPage1 = (gcnew System::Windows::Forms::TabPage());
			this->panelMaterialList = (gcnew System::Windows::Forms::Panel());
			this->tabPage3 = (gcnew System::Windows::Forms::TabPage());
			this->panelCameraEdit = (gcnew System::Windows::Forms::Panel());
			this->groupBox37 = (gcnew System::Windows::Forms::GroupBox());
			this->checkTransition = (gcnew System::Windows::Forms::CheckBox());
			this->checkShow2dPanel = (gcnew System::Windows::Forms::CheckBox());
			this->checkShowweather = (gcnew System::Windows::Forms::CheckBox());
			this->checkShowlensflare = (gcnew System::Windows::Forms::CheckBox());
			this->checkCyclehidden = (gcnew System::Windows::Forms::CheckBox());
			this->checkMomentumeffect = (gcnew System::Windows::Forms::CheckBox());
			this->label62 = (gcnew System::Windows::Forms::Label());
			this->comboShowaxis = (gcnew System::Windows::Forms::ComboBox());
			this->comboClipmode = (gcnew System::Windows::Forms::ComboBox());
			this->comboHotkey = (gcnew System::Windows::Forms::ComboBox());
			this->label61 = (gcnew System::Windows::Forms::Label());
			this->label43 = (gcnew System::Windows::Forms::Label());
			this->groupBox36 = (gcnew System::Windows::Forms::GroupBox());
			this->checkAllowzoom = (gcnew System::Windows::Forms::CheckBox());
			this->label44 = (gcnew System::Windows::Forms::Label());
			this->textInitialzoom = (gcnew System::Windows::Forms::TextBox());
			this->label45 = (gcnew System::Windows::Forms::Label());
			this->textSmoothzoomtime = (gcnew System::Windows::Forms::TextBox());
			this->checkXyzadjust = (gcnew System::Windows::Forms::CheckBox());
			this->label54 = (gcnew System::Windows::Forms::Label());
			this->textAdjustrate = (gcnew System::Windows::Forms::TextBox());
			this->label55 = (gcnew System::Windows::Forms::Label());
			this->textXyzAccel = (gcnew System::Windows::Forms::TextBox());
			this->checkAllowpbhadjust = (gcnew System::Windows::Forms::CheckBox());
			this->label57 = (gcnew System::Windows::Forms::Label());
			this->textZoompanscalar = (gcnew System::Windows::Forms::TextBox());
			this->textPanaccel = (gcnew System::Windows::Forms::TextBox());
			this->label58 = (gcnew System::Windows::Forms::Label());
			this->label60 = (gcnew System::Windows::Forms::Label());
			this->textPitchpanrate = (gcnew System::Windows::Forms::TextBox());
			this->textHeadingpanrate = (gcnew System::Windows::Forms::TextBox());
			this->label59 = (gcnew System::Windows::Forms::Label());
			this->groupBox35 = (gcnew System::Windows::Forms::GroupBox());
			this->comboSnapPbhAdjust = (gcnew System::Windows::Forms::ComboBox());
			this->label40 = (gcnew System::Windows::Forms::Label());
			this->comboPanPbhAdjust = (gcnew System::Windows::Forms::ComboBox());
			this->label41 = (gcnew System::Windows::Forms::Label());
			this->checkSnapPbhReturn = (gcnew System::Windows::Forms::CheckBox());
			this->checkPanPbhReturn = (gcnew System::Windows::Forms::CheckBox());
			this->comboTrack = (gcnew System::Windows::Forms::ComboBox());
			this->label42 = (gcnew System::Windows::Forms::Label());
			this->groupBox34 = (gcnew System::Windows::Forms::GroupBox());
			this->textFixedlatitude = (gcnew System::Windows::Forms::TextBox());
			this->textFixedlongitude = (gcnew System::Windows::Forms::TextBox());
			this->label72 = (gcnew System::Windows::Forms::Label());
			this->label74 = (gcnew System::Windows::Forms::Label());
			this->textFixedaltitude = (gcnew System::Windows::Forms::TextBox());
			this->label76 = (gcnew System::Windows::Forms::Label());
			this->groupBox33 = (gcnew System::Windows::Forms::GroupBox());
			this->checkInstancebased = (gcnew System::Windows::Forms::CheckBox());
			this->comboTargetcategory = (gcnew System::Windows::Forms::ComboBox());
			this->label67 = (gcnew System::Windows::Forms::Label());
			this->label68 = (gcnew System::Windows::Forms::Label());
			this->textCycleradius = (gcnew System::Windows::Forms::TextBox());
			this->groupBox32 = (gcnew System::Windows::Forms::GroupBox());
			this->textChasetime = (gcnew System::Windows::Forms::TextBox());
			this->label66 = (gcnew System::Windows::Forms::Label());
			this->textChasealtitude = (gcnew System::Windows::Forms::TextBox());
			this->label65 = (gcnew System::Windows::Forms::Label());
			this->textChaseheading = (gcnew System::Windows::Forms::TextBox());
			this->label64 = (gcnew System::Windows::Forms::Label());
			this->textChasedistance = (gcnew System::Windows::Forms::TextBox());
			this->label63 = (gcnew System::Windows::Forms::Label());
			this->groupBox31 = (gcnew System::Windows::Forms::GroupBox());
			this->label49 = (gcnew System::Windows::Forms::Label());
			this->label50 = (gcnew System::Windows::Forms::Label());
			this->textCamposX = (gcnew System::Windows::Forms::TextBox());
			this->label51 = (gcnew System::Windows::Forms::Label());
			this->textCamposY = (gcnew System::Windows::Forms::TextBox());
			this->textCamrotH = (gcnew System::Windows::Forms::TextBox());
			this->label46 = (gcnew System::Windows::Forms::Label());
			this->label52 = (gcnew System::Windows::Forms::Label());
			this->label47 = (gcnew System::Windows::Forms::Label());
			this->label53 = (gcnew System::Windows::Forms::Label());
			this->textCamposZ = (gcnew System::Windows::Forms::TextBox());
			this->textCamrotB = (gcnew System::Windows::Forms::TextBox());
			this->label48 = (gcnew System::Windows::Forms::Label());
			this->textCamrotP = (gcnew System::Windows::Forms::TextBox());
			this->groupBox30 = (gcnew System::Windows::Forms::GroupBox());
			this->textCamNumber = (gcnew System::Windows::Forms::TextBox());
			this->label56 = (gcnew System::Windows::Forms::Label());
			this->comboCategory = (gcnew System::Windows::Forms::ComboBox());
			this->textCamTitle = (gcnew System::Windows::Forms::TextBox());
			this->label38 = (gcnew System::Windows::Forms::Label());
			this->label37 = (gcnew System::Windows::Forms::Label());
			this->comboCamOrigin = (gcnew System::Windows::Forms::ComboBox());
			this->label39 = (gcnew System::Windows::Forms::Label());
			this->button34 = (gcnew System::Windows::Forms::Button());
			this->button36 = (gcnew System::Windows::Forms::Button());
			this->panelCameraList = (gcnew System::Windows::Forms::Panel());
			this->groupBox16 = (gcnew System::Windows::Forms::GroupBox());
			this->button11 = (gcnew System::Windows::Forms::Button());
			this->button12 = (gcnew System::Windows::Forms::Button());
			this->button13 = (gcnew System::Windows::Forms::Button());
			this->listCameras = (gcnew System::Windows::Forms::ListBox());
			this->contextCamera = (gcnew System::Windows::Forms::ContextMenuStrip(this->components));
			this->toolStripMenuItem1 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripMenuItem2 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripSeparator4 = (gcnew System::Windows::Forms::ToolStripSeparator());
			this->toolStripMenuItem3 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->tabPage4 = (gcnew System::Windows::Forms::TabPage());
			this->panelVCCameraList = (gcnew System::Windows::Forms::Panel());
			this->groupBox18 = (gcnew System::Windows::Forms::GroupBox());
			this->button17 = (gcnew System::Windows::Forms::Button());
			this->button18 = (gcnew System::Windows::Forms::Button());
			this->button19 = (gcnew System::Windows::Forms::Button());
			this->listVCCameras = (gcnew System::Windows::Forms::ListBox());
			this->contextVCCamera = (gcnew System::Windows::Forms::ContextMenuStrip(this->components));
			this->toolStripMenuItem4 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripMenuItem5 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripSeparator5 = (gcnew System::Windows::Forms::ToolStripSeparator());
			this->toolStripMenuItem6 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->tabPage5 = (gcnew System::Windows::Forms::TabPage());
			this->groupBox41 = (gcnew System::Windows::Forms::GroupBox());
			this->checkTailwheellock = (gcnew System::Windows::Forms::CheckBox());
			this->label71 = (gcnew System::Windows::Forms::Label());
			this->comboEmegencyExtension = (gcnew System::Windows::Forms::ComboBox());
			this->label70 = (gcnew System::Windows::Forms::Label());
			this->comboGearSystem = (gcnew System::Windows::Forms::ComboBox());
			this->panelGearEdit = (gcnew System::Windows::Forms::Panel());
			this->groupBox44 = (gcnew System::Windows::Forms::GroupBox());
			this->button48 = (gcnew System::Windows::Forms::Button());
			this->button49 = (gcnew System::Windows::Forms::Button());
			this->comboBrakeMap = (gcnew System::Windows::Forms::ComboBox());
			this->label94 = (gcnew System::Windows::Forms::Label());
			this->groupBox48 = (gcnew System::Windows::Forms::GroupBox());
			this->label101 = (gcnew System::Windows::Forms::Label());
			this->label107 = (gcnew System::Windows::Forms::Label());
			this->label106 = (gcnew System::Windows::Forms::Label());
			this->label100 = (gcnew System::Windows::Forms::Label());
			this->label105 = (gcnew System::Windows::Forms::Label());
			this->textGearStaticCompression = (gcnew System::Windows::Forms::TextBox());
			this->textGearCompressionRatio = (gcnew System::Windows::Forms::TextBox());
			this->label99 = (gcnew System::Windows::Forms::Label());
			this->textGearDampingRatio = (gcnew System::Windows::Forms::TextBox());
			this->label93 = (gcnew System::Windows::Forms::Label());
			this->groupBox46 = (gcnew System::Windows::Forms::GroupBox());
			this->textGearRetractionTime = (gcnew System::Windows::Forms::TextBox());
			this->label103 = (gcnew System::Windows::Forms::Label());
			this->textGearExtensionTime = (gcnew System::Windows::Forms::TextBox());
			this->label102 = (gcnew System::Windows::Forms::Label());
			this->textGearWheelRadius = (gcnew System::Windows::Forms::TextBox());
			this->label96 = (gcnew System::Windows::Forms::Label());
			this->label97 = (gcnew System::Windows::Forms::Label());
			this->textGearSteerAngle = (gcnew System::Windows::Forms::TextBox());
			this->label98 = (gcnew System::Windows::Forms::Label());
			this->label92 = (gcnew System::Windows::Forms::Label());
			this->groupBox47 = (gcnew System::Windows::Forms::GroupBox());
			this->label84 = (gcnew System::Windows::Forms::Label());
			this->comboGearSoundType = (gcnew System::Windows::Forms::ComboBox());
			this->label69 = (gcnew System::Windows::Forms::Label());
			this->comboGearClass = (gcnew System::Windows::Forms::ComboBox());
			this->textGearNumber = (gcnew System::Windows::Forms::TextBox());
			this->label104 = (gcnew System::Windows::Forms::Label());
			this->groupBox43 = (gcnew System::Windows::Forms::GroupBox());
			this->textGearImpact = (gcnew System::Windows::Forms::TextBox());
			this->textGearAirspeedLimit = (gcnew System::Windows::Forms::TextBox());
			this->label81 = (gcnew System::Windows::Forms::Label());
			this->label82 = (gcnew System::Windows::Forms::Label());
			this->textGearAirspeedDamage = (gcnew System::Windows::Forms::TextBox());
			this->label83 = (gcnew System::Windows::Forms::Label());
			this->groupBox42 = (gcnew System::Windows::Forms::GroupBox());
			this->textGearPosX = (gcnew System::Windows::Forms::TextBox());
			this->textGearPosY = (gcnew System::Windows::Forms::TextBox());
			this->label78 = (gcnew System::Windows::Forms::Label());
			this->label79 = (gcnew System::Windows::Forms::Label());
			this->textGearPosZ = (gcnew System::Windows::Forms::TextBox());
			this->label80 = (gcnew System::Windows::Forms::Label());
			this->button42 = (gcnew System::Windows::Forms::Button());
			this->button43 = (gcnew System::Windows::Forms::Button());
			this->panelGearList = (gcnew System::Windows::Forms::Panel());
			this->groupBox39 = (gcnew System::Windows::Forms::GroupBox());
			this->button39 = (gcnew System::Windows::Forms::Button());
			this->button40 = (gcnew System::Windows::Forms::Button());
			this->button41 = (gcnew System::Windows::Forms::Button());
			this->listGears = (gcnew System::Windows::Forms::ListBox());
			this->contextGear = (gcnew System::Windows::Forms::ContextMenuStrip(this->components));
			this->toolStripMenuItem7 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripMenuItem8 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripSeparator6 = (gcnew System::Windows::Forms::ToolStripSeparator());
			this->toolStripMenuItem9 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->tabPage6 = (gcnew System::Windows::Forms::TabPage());
			this->groupBox68 = (gcnew System::Windows::Forms::GroupBox());
			this->label143 = (gcnew System::Windows::Forms::Label());
			this->label142 = (gcnew System::Windows::Forms::Label());
			this->textGlobalStaticCGHeight = (gcnew System::Windows::Forms::TextBox());
			this->label141 = (gcnew System::Windows::Forms::Label());
			this->textGlobalStaticPitch = (gcnew System::Windows::Forms::TextBox());
			this->label140 = (gcnew System::Windows::Forms::Label());
			this->panelContactEdit = (gcnew System::Windows::Forms::Panel());
			this->groupBox69 = (gcnew System::Windows::Forms::GroupBox());
			this->button77 = (gcnew System::Windows::Forms::Button());
			this->button78 = (gcnew System::Windows::Forms::Button());
			this->groupBox66 = (gcnew System::Windows::Forms::GroupBox());
			this->textContactDamage = (gcnew System::Windows::Forms::TextBox());
			this->label137 = (gcnew System::Windows::Forms::Label());
			this->label131 = (gcnew System::Windows::Forms::Label());
			this->comboContactSoundType = (gcnew System::Windows::Forms::ComboBox());
			this->label132 = (gcnew System::Windows::Forms::Label());
			this->comboContactClass = (gcnew System::Windows::Forms::ComboBox());
			this->textContactNumber = (gcnew System::Windows::Forms::TextBox());
			this->label133 = (gcnew System::Windows::Forms::Label());
			this->groupBox67 = (gcnew System::Windows::Forms::GroupBox());
			this->textContactX = (gcnew System::Windows::Forms::TextBox());
			this->textContactY = (gcnew System::Windows::Forms::TextBox());
			this->label134 = (gcnew System::Windows::Forms::Label());
			this->label135 = (gcnew System::Windows::Forms::Label());
			this->textContactZ = (gcnew System::Windows::Forms::TextBox());
			this->label136 = (gcnew System::Windows::Forms::Label());
			this->panelContactList = (gcnew System::Windows::Forms::Panel());
			this->groupBox65 = (gcnew System::Windows::Forms::GroupBox());
			this->button74 = (gcnew System::Windows::Forms::Button());
			this->button75 = (gcnew System::Windows::Forms::Button());
			this->button76 = (gcnew System::Windows::Forms::Button());
			this->listContact = (gcnew System::Windows::Forms::ListBox());
			this->contextContact = (gcnew System::Windows::Forms::ContextMenuStrip(this->components));
			this->toolStripMenuItem10 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripMenuItem11 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripSeparator7 = (gcnew System::Windows::Forms::ToolStripSeparator());
			this->toolStripMenuItem12 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->tabPage8 = (gcnew System::Windows::Forms::TabPage());
			this->panelFuelEdit = (gcnew System::Windows::Forms::Panel());
			this->groupBox57 = (gcnew System::Windows::Forms::GroupBox());
			this->textFuelX = (gcnew System::Windows::Forms::TextBox());
			this->textFuelY = (gcnew System::Windows::Forms::TextBox());
			this->label117 = (gcnew System::Windows::Forms::Label());
			this->label118 = (gcnew System::Windows::Forms::Label());
			this->textFuelZ = (gcnew System::Windows::Forms::TextBox());
			this->label119 = (gcnew System::Windows::Forms::Label());
			this->groupBox55 = (gcnew System::Windows::Forms::GroupBox());
			this->comboTankType = (gcnew System::Windows::Forms::ComboBox());
			this->label112 = (gcnew System::Windows::Forms::Label());
			this->button62 = (gcnew System::Windows::Forms::Button());
			this->groupBox56 = (gcnew System::Windows::Forms::GroupBox());
			this->textTankUsable = (gcnew System::Windows::Forms::TextBox());
			this->label113 = (gcnew System::Windows::Forms::Label());
			this->textTankUnusable = (gcnew System::Windows::Forms::TextBox());
			this->label115 = (gcnew System::Windows::Forms::Label());
			this->button63 = (gcnew System::Windows::Forms::Button());
			this->panelFuelList = (gcnew System::Windows::Forms::Panel());
			this->groupBox54 = (gcnew System::Windows::Forms::GroupBox());
			this->button59 = (gcnew System::Windows::Forms::Button());
			this->button60 = (gcnew System::Windows::Forms::Button());
			this->button61 = (gcnew System::Windows::Forms::Button());
			this->listFuel = (gcnew System::Windows::Forms::ListBox());
			this->contextFuel = (gcnew System::Windows::Forms::ContextMenuStrip(this->components));
			this->toolStripMenuItem13 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripMenuItem14 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripSeparator8 = (gcnew System::Windows::Forms::ToolStripSeparator());
			this->toolStripMenuItem15 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->tabPage7 = (gcnew System::Windows::Forms::TabPage());
			this->panelWeightEdit = (gcnew System::Windows::Forms::Panel());
			this->groupBox45 = (gcnew System::Windows::Forms::GroupBox());
			this->textWeightNumber = (gcnew System::Windows::Forms::TextBox());
			this->label144 = (gcnew System::Windows::Forms::Label());
			this->textWeightWeight = (gcnew System::Windows::Forms::TextBox());
			this->label86 = (gcnew System::Windows::Forms::Label());
			this->textWeightTitle = (gcnew System::Windows::Forms::TextBox());
			this->label85 = (gcnew System::Windows::Forms::Label());
			this->button47 = (gcnew System::Windows::Forms::Button());
			this->groupBox49 = (gcnew System::Windows::Forms::GroupBox());
			this->textWeightX = (gcnew System::Windows::Forms::TextBox());
			this->textWeightY = (gcnew System::Windows::Forms::TextBox());
			this->label87 = (gcnew System::Windows::Forms::Label());
			this->label88 = (gcnew System::Windows::Forms::Label());
			this->textWeightZ = (gcnew System::Windows::Forms::TextBox());
			this->label89 = (gcnew System::Windows::Forms::Label());
			this->button50 = (gcnew System::Windows::Forms::Button());
			this->panelWeightList = (gcnew System::Windows::Forms::Panel());
			this->groupBox40 = (gcnew System::Windows::Forms::GroupBox());
			this->button44 = (gcnew System::Windows::Forms::Button());
			this->button45 = (gcnew System::Windows::Forms::Button());
			this->button46 = (gcnew System::Windows::Forms::Button());
			this->listWeights = (gcnew System::Windows::Forms::ListBox());
			this->contextStation = (gcnew System::Windows::Forms::ContextMenuStrip(this->components));
			this->toolStripMenuItem16 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripMenuItem17 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripSeparator9 = (gcnew System::Windows::Forms::ToolStripSeparator());
			this->toolStripMenuItem18 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->tabPage12 = (gcnew System::Windows::Forms::TabPage());
			this->panelExitsEdit = (gcnew System::Windows::Forms::Panel());
			this->groupBox52 = (gcnew System::Windows::Forms::GroupBox());
			this->textExitNumber = (gcnew System::Windows::Forms::TextBox());
			this->label110 = (gcnew System::Windows::Forms::Label());
			this->comboExitType = (gcnew System::Windows::Forms::ComboBox());
			this->label90 = (gcnew System::Windows::Forms::Label());
			this->textExitSpeed = (gcnew System::Windows::Forms::TextBox());
			this->label91 = (gcnew System::Windows::Forms::Label());
			this->button57 = (gcnew System::Windows::Forms::Button());
			this->groupBox53 = (gcnew System::Windows::Forms::GroupBox());
			this->textExitX = (gcnew System::Windows::Forms::TextBox());
			this->textExitY = (gcnew System::Windows::Forms::TextBox());
			this->label95 = (gcnew System::Windows::Forms::Label());
			this->label108 = (gcnew System::Windows::Forms::Label());
			this->textExitZ = (gcnew System::Windows::Forms::TextBox());
			this->label109 = (gcnew System::Windows::Forms::Label());
			this->button58 = (gcnew System::Windows::Forms::Button());
			this->panelExitsList = (gcnew System::Windows::Forms::Panel());
			this->groupBox51 = (gcnew System::Windows::Forms::GroupBox());
			this->button54 = (gcnew System::Windows::Forms::Button());
			this->button55 = (gcnew System::Windows::Forms::Button());
			this->button56 = (gcnew System::Windows::Forms::Button());
			this->listExits = (gcnew System::Windows::Forms::ListBox());
			this->contextExit = (gcnew System::Windows::Forms::ContextMenuStrip(this->components));
			this->toolStripMenuItem19 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripMenuItem20 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripSeparator10 = (gcnew System::Windows::Forms::ToolStripSeparator());
			this->toolStripMenuItem21 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->tabPage9 = (gcnew System::Windows::Forms::TabPage());
			this->panelSmokeEdit = (gcnew System::Windows::Forms::Panel());
			this->groupBox59 = (gcnew System::Windows::Forms::GroupBox());
			this->textSmokeNumber = (gcnew System::Windows::Forms::TextBox());
			this->label120 = (gcnew System::Windows::Forms::Label());
			this->textSmokeEffect = (gcnew System::Windows::Forms::TextBox());
			this->label122 = (gcnew System::Windows::Forms::Label());
			this->button67 = (gcnew System::Windows::Forms::Button());
			this->groupBox60 = (gcnew System::Windows::Forms::GroupBox());
			this->textSmokeX = (gcnew System::Windows::Forms::TextBox());
			this->textSmokeY = (gcnew System::Windows::Forms::TextBox());
			this->label123 = (gcnew System::Windows::Forms::Label());
			this->label124 = (gcnew System::Windows::Forms::Label());
			this->textSmokeZ = (gcnew System::Windows::Forms::TextBox());
			this->label125 = (gcnew System::Windows::Forms::Label());
			this->button68 = (gcnew System::Windows::Forms::Button());
			this->panelSmokeList = (gcnew System::Windows::Forms::Panel());
			this->groupBox58 = (gcnew System::Windows::Forms::GroupBox());
			this->button64 = (gcnew System::Windows::Forms::Button());
			this->button65 = (gcnew System::Windows::Forms::Button());
			this->button66 = (gcnew System::Windows::Forms::Button());
			this->listSmoke = (gcnew System::Windows::Forms::ListBox());
			this->contextSmoke = (gcnew System::Windows::Forms::ContextMenuStrip(this->components));
			this->toolStripMenuItem22 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripMenuItem23 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripSeparator11 = (gcnew System::Windows::Forms::ToolStripSeparator());
			this->toolStripMenuItem24 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->tabPage10 = (gcnew System::Windows::Forms::TabPage());
			this->panelBallastEdit = (gcnew System::Windows::Forms::Panel());
			this->groupBox62 = (gcnew System::Windows::Forms::GroupBox());
			this->textBallastX = (gcnew System::Windows::Forms::TextBox());
			this->textBallastY = (gcnew System::Windows::Forms::TextBox());
			this->label121 = (gcnew System::Windows::Forms::Label());
			this->label126 = (gcnew System::Windows::Forms::Label());
			this->textBallastZ = (gcnew System::Windows::Forms::TextBox());
			this->label127 = (gcnew System::Windows::Forms::Label());
			this->groupBox63 = (gcnew System::Windows::Forms::GroupBox());
			this->comboBallastType = (gcnew System::Windows::Forms::ComboBox());
			this->label128 = (gcnew System::Windows::Forms::Label());
			this->button72 = (gcnew System::Windows::Forms::Button());
			this->groupBox64 = (gcnew System::Windows::Forms::GroupBox());
			this->textBallastCapacity = (gcnew System::Windows::Forms::TextBox());
			this->label129 = (gcnew System::Windows::Forms::Label());
			this->textBallastValve = (gcnew System::Windows::Forms::TextBox());
			this->label130 = (gcnew System::Windows::Forms::Label());
			this->button73 = (gcnew System::Windows::Forms::Button());
			this->panelBallastList = (gcnew System::Windows::Forms::Panel());
			this->groupBox61 = (gcnew System::Windows::Forms::GroupBox());
			this->button69 = (gcnew System::Windows::Forms::Button());
			this->button70 = (gcnew System::Windows::Forms::Button());
			this->button71 = (gcnew System::Windows::Forms::Button());
			this->listBallast = (gcnew System::Windows::Forms::ListBox());
			this->contextBallast = (gcnew System::Windows::Forms::ContextMenuStrip(this->components));
			this->toolStripMenuItem25 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripMenuItem26 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripSeparator12 = (gcnew System::Windows::Forms::ToolStripSeparator());
			this->toolStripMenuItem27 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->tabPage2 = (gcnew System::Windows::Forms::TabPage());
			this->groupBox14 = (gcnew System::Windows::Forms::GroupBox());
			this->checkUseMetric = (gcnew System::Windows::Forms::CheckBox());
			this->groupBox15 = (gcnew System::Windows::Forms::GroupBox());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->button10 = (gcnew System::Windows::Forms::Button());
			this->listBox1 = (gcnew System::Windows::Forms::ListBox());
			this->groupBox17 = (gcnew System::Windows::Forms::GroupBox());
			this->button14 = (gcnew System::Windows::Forms::Button());
			this->button15 = (gcnew System::Windows::Forms::Button());
			this->button16 = (gcnew System::Windows::Forms::Button());
			this->listBox3 = (gcnew System::Windows::Forms::ListBox());
			this->button20 = (gcnew System::Windows::Forms::Button());
			this->groupBox19 = (gcnew System::Windows::Forms::GroupBox());
			this->checkBox1 = (gcnew System::Windows::Forms::CheckBox());
			this->checkBox2 = (gcnew System::Windows::Forms::CheckBox());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->checkBox3 = (gcnew System::Windows::Forms::CheckBox());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->button21 = (gcnew System::Windows::Forms::Button());
			this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			this->label16 = (gcnew System::Windows::Forms::Label());
			this->button22 = (gcnew System::Windows::Forms::Button());
			this->groupBox20 = (gcnew System::Windows::Forms::GroupBox());
			this->label20 = (gcnew System::Windows::Forms::Label());
			this->comboBox1 = (gcnew System::Windows::Forms::ComboBox());
			this->label22 = (gcnew System::Windows::Forms::Label());
			this->textBox3 = (gcnew System::Windows::Forms::TextBox());
			this->button23 = (gcnew System::Windows::Forms::Button());
			this->groupBox21 = (gcnew System::Windows::Forms::GroupBox());
			this->checkBox4 = (gcnew System::Windows::Forms::CheckBox());
			this->checkBox5 = (gcnew System::Windows::Forms::CheckBox());
			this->checkBox6 = (gcnew System::Windows::Forms::CheckBox());
			this->checkBox7 = (gcnew System::Windows::Forms::CheckBox());
			this->checkBox8 = (gcnew System::Windows::Forms::CheckBox());
			this->checkBox9 = (gcnew System::Windows::Forms::CheckBox());
			this->groupBox22 = (gcnew System::Windows::Forms::GroupBox());
			this->label23 = (gcnew System::Windows::Forms::Label());
			this->label24 = (gcnew System::Windows::Forms::Label());
			this->textBox4 = (gcnew System::Windows::Forms::TextBox());
			this->textBox5 = (gcnew System::Windows::Forms::TextBox());
			this->button24 = (gcnew System::Windows::Forms::Button());
			this->groupBox23 = (gcnew System::Windows::Forms::GroupBox());
			this->checkBox10 = (gcnew System::Windows::Forms::CheckBox());
			this->textBox6 = (gcnew System::Windows::Forms::TextBox());
			this->checkBox11 = (gcnew System::Windows::Forms::CheckBox());
			this->groupBox24 = (gcnew System::Windows::Forms::GroupBox());
			this->label25 = (gcnew System::Windows::Forms::Label());
			this->checkBox12 = (gcnew System::Windows::Forms::CheckBox());
			this->checkBox13 = (gcnew System::Windows::Forms::CheckBox());
			this->checkBox14 = (gcnew System::Windows::Forms::CheckBox());
			this->button25 = (gcnew System::Windows::Forms::Button());
			this->textBox7 = (gcnew System::Windows::Forms::TextBox());
			this->label26 = (gcnew System::Windows::Forms::Label());
			this->groupBox25 = (gcnew System::Windows::Forms::GroupBox());
			this->button26 = (gcnew System::Windows::Forms::Button());
			this->button27 = (gcnew System::Windows::Forms::Button());
			this->comboBox2 = (gcnew System::Windows::Forms::ComboBox());
			this->label27 = (gcnew System::Windows::Forms::Label());
			this->comboBox3 = (gcnew System::Windows::Forms::ComboBox());
			this->label28 = (gcnew System::Windows::Forms::Label());
			this->groupBox26 = (gcnew System::Windows::Forms::GroupBox());
			this->label29 = (gcnew System::Windows::Forms::Label());
			this->label30 = (gcnew System::Windows::Forms::Label());
			this->textBox8 = (gcnew System::Windows::Forms::TextBox());
			this->button28 = (gcnew System::Windows::Forms::Button());
			this->textBox9 = (gcnew System::Windows::Forms::TextBox());
			this->groupBox27 = (gcnew System::Windows::Forms::GroupBox());
			this->label31 = (gcnew System::Windows::Forms::Label());
			this->textBox10 = (gcnew System::Windows::Forms::TextBox());
			this->textBox11 = (gcnew System::Windows::Forms::TextBox());
			this->label32 = (gcnew System::Windows::Forms::Label());
			this->button29 = (gcnew System::Windows::Forms::Button());
			this->groupBox28 = (gcnew System::Windows::Forms::GroupBox());
			this->textBox12 = (gcnew System::Windows::Forms::TextBox());
			this->groupBox29 = (gcnew System::Windows::Forms::GroupBox());
			this->button30 = (gcnew System::Windows::Forms::Button());
			this->label33 = (gcnew System::Windows::Forms::Label());
			this->textBox13 = (gcnew System::Windows::Forms::TextBox());
			this->button31 = (gcnew System::Windows::Forms::Button());
			this->label34 = (gcnew System::Windows::Forms::Label());
			this->textBox14 = (gcnew System::Windows::Forms::TextBox());
			this->button32 = (gcnew System::Windows::Forms::Button());
			this->label35 = (gcnew System::Windows::Forms::Label());
			this->textBox15 = (gcnew System::Windows::Forms::TextBox());
			this->button33 = (gcnew System::Windows::Forms::Button());
			this->label36 = (gcnew System::Windows::Forms::Label());
			this->textBox16 = (gcnew System::Windows::Forms::TextBox());
			this->groupBox38 = (gcnew System::Windows::Forms::GroupBox());
			this->button35 = (gcnew System::Windows::Forms::Button());
			this->button37 = (gcnew System::Windows::Forms::Button());
			this->button38 = (gcnew System::Windows::Forms::Button());
			this->listBox2 = (gcnew System::Windows::Forms::ListBox());
			this->textBox17 = (gcnew System::Windows::Forms::TextBox());
			this->textBox18 = (gcnew System::Windows::Forms::TextBox());
			this->label73 = (gcnew System::Windows::Forms::Label());
			this->label75 = (gcnew System::Windows::Forms::Label());
			this->textBox19 = (gcnew System::Windows::Forms::TextBox());
			this->label77 = (gcnew System::Windows::Forms::Label());
			this->groupBox50 = (gcnew System::Windows::Forms::GroupBox());
			this->button51 = (gcnew System::Windows::Forms::Button());
			this->button52 = (gcnew System::Windows::Forms::Button());
			this->button53 = (gcnew System::Windows::Forms::Button());
			this->listBox4 = (gcnew System::Windows::Forms::ListBox());
			this->textBox20 = (gcnew System::Windows::Forms::TextBox());
			this->textBox21 = (gcnew System::Windows::Forms::TextBox());
			this->label111 = (gcnew System::Windows::Forms::Label());
			this->label114 = (gcnew System::Windows::Forms::Label());
			this->textBox22 = (gcnew System::Windows::Forms::TextBox());
			this->label116 = (gcnew System::Windows::Forms::Label());
			this->checkBox15 = (gcnew System::Windows::Forms::CheckBox());
			this->label138 = (gcnew System::Windows::Forms::Label());
			this->comboBox4 = (gcnew System::Windows::Forms::ComboBox());
			this->label139 = (gcnew System::Windows::Forms::Label());
			this->comboBox5 = (gcnew System::Windows::Forms::ComboBox());
			this->colorDialog1 = (gcnew System::Windows::Forms::ColorDialog());
			this->statusStrip1 = (gcnew System::Windows::Forms::StatusStrip());
			this->toolStripStatusLabel1 = (gcnew System::Windows::Forms::ToolStripStatusLabel());
			this->timerStatusUpdater = (gcnew System::Windows::Forms::Timer(this->components));
			this->groupBox1->SuspendLayout();
			this->menuStrip1->SuspendLayout();
			this->groupBox2->SuspendLayout();
			this->groupBox3->SuspendLayout();
			this->groupBox4->SuspendLayout();
			this->groupBox5->SuspendLayout();
			this->groupBox6->SuspendLayout();
			this->groupBox7->SuspendLayout();
			this->groupBox8->SuspendLayout();
			this->groupBox9->SuspendLayout();
			this->groupBox10->SuspendLayout();
			this->groupBox11->SuspendLayout();
			this->groupBox12->SuspendLayout();
			this->contextMaterial->SuspendLayout();
			this->groupBox13->SuspendLayout();
			this->panelMaterialEdit->SuspendLayout();
			this->groupBox73->SuspendLayout();
			this->groupBox72->SuspendLayout();
			this->groupBox71->SuspendLayout();
			this->groupBox70->SuspendLayout();
			this->tabControl1->SuspendLayout();
			this->tabPage1->SuspendLayout();
			this->panelMaterialList->SuspendLayout();
			this->tabPage3->SuspendLayout();
			this->panelCameraEdit->SuspendLayout();
			this->groupBox37->SuspendLayout();
			this->groupBox36->SuspendLayout();
			this->groupBox35->SuspendLayout();
			this->groupBox34->SuspendLayout();
			this->groupBox33->SuspendLayout();
			this->groupBox32->SuspendLayout();
			this->groupBox31->SuspendLayout();
			this->groupBox30->SuspendLayout();
			this->panelCameraList->SuspendLayout();
			this->groupBox16->SuspendLayout();
			this->contextCamera->SuspendLayout();
			this->tabPage4->SuspendLayout();
			this->panelVCCameraList->SuspendLayout();
			this->groupBox18->SuspendLayout();
			this->contextVCCamera->SuspendLayout();
			this->tabPage5->SuspendLayout();
			this->groupBox41->SuspendLayout();
			this->panelGearEdit->SuspendLayout();
			this->groupBox44->SuspendLayout();
			this->groupBox48->SuspendLayout();
			this->groupBox46->SuspendLayout();
			this->groupBox47->SuspendLayout();
			this->groupBox43->SuspendLayout();
			this->groupBox42->SuspendLayout();
			this->panelGearList->SuspendLayout();
			this->groupBox39->SuspendLayout();
			this->contextGear->SuspendLayout();
			this->tabPage6->SuspendLayout();
			this->groupBox68->SuspendLayout();
			this->panelContactEdit->SuspendLayout();
			this->groupBox69->SuspendLayout();
			this->groupBox66->SuspendLayout();
			this->groupBox67->SuspendLayout();
			this->panelContactList->SuspendLayout();
			this->groupBox65->SuspendLayout();
			this->contextContact->SuspendLayout();
			this->tabPage8->SuspendLayout();
			this->panelFuelEdit->SuspendLayout();
			this->groupBox57->SuspendLayout();
			this->groupBox55->SuspendLayout();
			this->groupBox56->SuspendLayout();
			this->panelFuelList->SuspendLayout();
			this->groupBox54->SuspendLayout();
			this->contextFuel->SuspendLayout();
			this->tabPage7->SuspendLayout();
			this->panelWeightEdit->SuspendLayout();
			this->groupBox45->SuspendLayout();
			this->groupBox49->SuspendLayout();
			this->panelWeightList->SuspendLayout();
			this->groupBox40->SuspendLayout();
			this->contextStation->SuspendLayout();
			this->tabPage12->SuspendLayout();
			this->panelExitsEdit->SuspendLayout();
			this->groupBox52->SuspendLayout();
			this->groupBox53->SuspendLayout();
			this->panelExitsList->SuspendLayout();
			this->groupBox51->SuspendLayout();
			this->contextExit->SuspendLayout();
			this->tabPage9->SuspendLayout();
			this->panelSmokeEdit->SuspendLayout();
			this->groupBox59->SuspendLayout();
			this->groupBox60->SuspendLayout();
			this->panelSmokeList->SuspendLayout();
			this->groupBox58->SuspendLayout();
			this->contextSmoke->SuspendLayout();
			this->tabPage10->SuspendLayout();
			this->panelBallastEdit->SuspendLayout();
			this->groupBox62->SuspendLayout();
			this->groupBox63->SuspendLayout();
			this->groupBox64->SuspendLayout();
			this->panelBallastList->SuspendLayout();
			this->groupBox61->SuspendLayout();
			this->contextBallast->SuspendLayout();
			this->tabPage2->SuspendLayout();
			this->groupBox14->SuspendLayout();
			this->groupBox15->SuspendLayout();
			this->groupBox17->SuspendLayout();
			this->groupBox19->SuspendLayout();
			this->groupBox20->SuspendLayout();
			this->groupBox21->SuspendLayout();
			this->groupBox22->SuspendLayout();
			this->groupBox23->SuspendLayout();
			this->groupBox24->SuspendLayout();
			this->groupBox25->SuspendLayout();
			this->groupBox26->SuspendLayout();
			this->groupBox27->SuspendLayout();
			this->groupBox28->SuspendLayout();
			this->groupBox29->SuspendLayout();
			this->groupBox38->SuspendLayout();
			this->groupBox50->SuspendLayout();
			this->statusStrip1->SuspendLayout();
			this->SuspendLayout();
			// 
			// groupBox1
			// 
			this->groupBox1->Controls->Add(this->buttonShininess);
			this->groupBox1->Controls->Add(this->label8);
			this->groupBox1->Controls->Add(this->textShininessMap);
			this->groupBox1->Controls->Add(this->buttonAmbient);
			this->groupBox1->Controls->Add(this->label5);
			this->groupBox1->Controls->Add(this->textAmbientMap);
			this->groupBox1->Controls->Add(this->buttonDisplacement);
			this->groupBox1->Controls->Add(this->label4);
			this->groupBox1->Controls->Add(this->textDisplacementMap);
			this->groupBox1->Controls->Add(this->buttonDiffuse);
			this->groupBox1->Controls->Add(this->label2);
			this->groupBox1->Controls->Add(this->textDiffuseMap);
			this->groupBox1->Location = System::Drawing::Point(4, 128);
			this->groupBox1->Name = L"groupBox1";
			this->groupBox1->Size = System::Drawing::Size(269, 127);
			this->groupBox1->TabIndex = 0;
			this->groupBox1->TabStop = false;
			this->groupBox1->Text = L"General Maps";
			// 
			// buttonShininess
			// 
			this->buttonShininess->Location = System::Drawing::Point(225, 70);
			this->buttonShininess->Name = L"buttonShininess";
			this->buttonShininess->Size = System::Drawing::Size(26, 21);
			this->buttonShininess->TabIndex = 8;
			this->buttonShininess->Text = L"...";
			this->buttonShininess->UseVisualStyleBackColor = true;
			this->buttonShininess->Click += gcnew System::EventHandler(this, &Form1::buttonShininess_Click);
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Location = System::Drawing::Point(20, 74);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(52, 13);
			this->label8->TabIndex = 22;
			this->label8->Text = L"Shininess";
			this->label8->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// textShininessMap
			// 
			this->textShininessMap->Location = System::Drawing::Point(78, 71);
			this->textShininessMap->Name = L"textShininessMap";
			this->textShininessMap->Size = System::Drawing::Size(141, 20);
			this->textShininessMap->TabIndex = 7;
			// 
			// buttonAmbient
			// 
			this->buttonAmbient->Location = System::Drawing::Point(225, 18);
			this->buttonAmbient->Name = L"buttonAmbient";
			this->buttonAmbient->Size = System::Drawing::Size(26, 21);
			this->buttonAmbient->TabIndex = 2;
			this->buttonAmbient->Text = L"...";
			this->buttonAmbient->UseVisualStyleBackColor = true;
			this->buttonAmbient->Click += gcnew System::EventHandler(this, &Form1::buttonAmbient_Click);
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Location = System::Drawing::Point(27, 22);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(45, 13);
			this->label5->TabIndex = 13;
			this->label5->Text = L"Ambient";
			this->label5->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// textAmbientMap
			// 
			this->textAmbientMap->Location = System::Drawing::Point(78, 19);
			this->textAmbientMap->Name = L"textAmbientMap";
			this->textAmbientMap->Size = System::Drawing::Size(141, 20);
			this->textAmbientMap->TabIndex = 1;
			// 
			// buttonDisplacement
			// 
			this->buttonDisplacement->Location = System::Drawing::Point(225, 96);
			this->buttonDisplacement->Name = L"buttonDisplacement";
			this->buttonDisplacement->Size = System::Drawing::Size(26, 20);
			this->buttonDisplacement->TabIndex = 10;
			this->buttonDisplacement->Text = L"...";
			this->buttonDisplacement->UseVisualStyleBackColor = true;
			this->buttonDisplacement->Click += gcnew System::EventHandler(this, &Form1::buttonDisplacement_Click);
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Location = System::Drawing::Point(4, 100);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(71, 13);
			this->label4->TabIndex = 10;
			this->label4->Text = L"Displacement";
			this->label4->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// textDisplacementMap
			// 
			this->textDisplacementMap->Location = System::Drawing::Point(78, 97);
			this->textDisplacementMap->Name = L"textDisplacementMap";
			this->textDisplacementMap->Size = System::Drawing::Size(141, 20);
			this->textDisplacementMap->TabIndex = 9;
			// 
			// buttonDiffuse
			// 
			this->buttonDiffuse->Location = System::Drawing::Point(225, 44);
			this->buttonDiffuse->Name = L"buttonDiffuse";
			this->buttonDiffuse->Size = System::Drawing::Size(26, 21);
			this->buttonDiffuse->TabIndex = 4;
			this->buttonDiffuse->Text = L"...";
			this->buttonDiffuse->UseVisualStyleBackColor = true;
			this->buttonDiffuse->Click += gcnew System::EventHandler(this, &Form1::buttonDiffuse_Click);
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(32, 48);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(40, 13);
			this->label2->TabIndex = 4;
			this->label2->Text = L"Diffuse";
			this->label2->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// textDiffuseMap
			// 
			this->textDiffuseMap->Location = System::Drawing::Point(78, 45);
			this->textDiffuseMap->Name = L"textDiffuseMap";
			this->textDiffuseMap->Size = System::Drawing::Size(141, 20);
			this->textDiffuseMap->TabIndex = 3;
			// 
			// buttonReflection
			// 
			this->buttonReflection->Location = System::Drawing::Point(184, 45);
			this->buttonReflection->Name = L"buttonReflection";
			this->buttonReflection->Size = System::Drawing::Size(26, 21);
			this->buttonReflection->TabIndex = 40;
			this->buttonReflection->Text = L"...";
			this->buttonReflection->UseVisualStyleBackColor = true;
			this->buttonReflection->Click += gcnew System::EventHandler(this, &Form1::buttonReflection_Click);
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Location = System::Drawing::Point(9, 49);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(23, 13);
			this->label7->TabIndex = 19;
			this->label7->Text = L"File";
			this->label7->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// textReflectionMap
			// 
			this->textReflectionMap->Location = System::Drawing::Point(38, 46);
			this->textReflectionMap->Name = L"textReflectionMap";
			this->textReflectionMap->Size = System::Drawing::Size(140, 20);
			this->textReflectionMap->TabIndex = 39;
			// 
			// buttonFresnel
			// 
			this->buttonFresnel->Location = System::Drawing::Point(186, 23);
			this->buttonFresnel->Name = L"buttonFresnel";
			this->buttonFresnel->Size = System::Drawing::Size(26, 21);
			this->buttonFresnel->TabIndex = 18;
			this->buttonFresnel->Text = L"...";
			this->buttonFresnel->UseVisualStyleBackColor = true;
			this->buttonFresnel->Click += gcnew System::EventHandler(this, &Form1::buttonFresnel_Click);
			// 
			// textFresnelMap
			// 
			this->textFresnelMap->Location = System::Drawing::Point(35, 24);
			this->textFresnelMap->Name = L"textFresnelMap";
			this->textFresnelMap->Size = System::Drawing::Size(145, 20);
			this->textFresnelMap->TabIndex = 17;
			// 
			// buttonDetail
			// 
			this->buttonDetail->Location = System::Drawing::Point(186, 31);
			this->buttonDetail->Name = L"buttonDetail";
			this->buttonDetail->Size = System::Drawing::Size(26, 21);
			this->buttonDetail->TabIndex = 26;
			this->buttonDetail->Text = L"...";
			this->buttonDetail->UseVisualStyleBackColor = true;
			this->buttonDetail->Click += gcnew System::EventHandler(this, &Form1::buttonDetail_Click);
			// 
			// buttonBump
			// 
			this->buttonBump->Location = System::Drawing::Point(186, 29);
			this->buttonBump->Name = L"buttonBump";
			this->buttonBump->Size = System::Drawing::Size(26, 21);
			this->buttonBump->TabIndex = 23;
			this->buttonBump->Text = L"...";
			this->buttonBump->UseVisualStyleBackColor = true;
			this->buttonBump->Click += gcnew System::EventHandler(this, &Form1::buttonBump_Click);
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->Location = System::Drawing::Point(6, 32);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(23, 13);
			this->label9->TabIndex = 25;
			this->label9->Text = L"File";
			this->label9->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// textBumpMap
			// 
			this->textBumpMap->Location = System::Drawing::Point(35, 29);
			this->textBumpMap->Name = L"textBumpMap";
			this->textBumpMap->Size = System::Drawing::Size(145, 20);
			this->textBumpMap->TabIndex = 22;
			// 
			// textDetailMap
			// 
			this->textDetailMap->Location = System::Drawing::Point(35, 32);
			this->textDetailMap->Name = L"textDetailMap";
			this->textDetailMap->Size = System::Drawing::Size(145, 20);
			this->textDetailMap->TabIndex = 25;
			// 
			// buttonEmissive
			// 
			this->buttonEmissive->Location = System::Drawing::Point(207, 22);
			this->buttonEmissive->Name = L"buttonEmissive";
			this->buttonEmissive->Size = System::Drawing::Size(26, 21);
			this->buttonEmissive->TabIndex = 32;
			this->buttonEmissive->Text = L"...";
			this->buttonEmissive->UseVisualStyleBackColor = true;
			this->buttonEmissive->Click += gcnew System::EventHandler(this, &Form1::buttonEmissive_Click);
			// 
			// textEmissiveMap
			// 
			this->textEmissiveMap->Location = System::Drawing::Point(56, 23);
			this->textEmissiveMap->Name = L"textEmissiveMap";
			this->textEmissiveMap->Size = System::Drawing::Size(145, 20);
			this->textEmissiveMap->TabIndex = 31;
			// 
			// menuStrip1
			// 
			this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(3) {this->fileToolStripMenuItem, 
				this->toolsToolStripMenuItem, this->helpToolStripMenuItem});
			this->menuStrip1->Location = System::Drawing::Point(0, 0);
			this->menuStrip1->Name = L"menuStrip1";
			this->menuStrip1->RenderMode = System::Windows::Forms::ToolStripRenderMode::System;
			this->menuStrip1->Size = System::Drawing::Size(984, 24);
			this->menuStrip1->TabIndex = 1;
			this->menuStrip1->Text = L"menuStrip1";
			// 
			// fileToolStripMenuItem
			// 
			this->fileToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(6) {this->newToolStripMenuItem, 
				this->openToolStripMenuItem, this->importPartsFromXFileToolStripMenuItem, this->saveAsToolStripMenuItem, this->saveToolStripMenuItem, 
				this->exitToolStripMenuItem});
			this->fileToolStripMenuItem->Name = L"fileToolStripMenuItem";
			this->fileToolStripMenuItem->Size = System::Drawing::Size(37, 20);
			this->fileToolStripMenuItem->Text = L"&File";
			// 
			// newToolStripMenuItem
			// 
			this->newToolStripMenuItem->Name = L"newToolStripMenuItem";
			this->newToolStripMenuItem->Size = System::Drawing::Size(219, 22);
			this->newToolStripMenuItem->Text = L"&New";
			this->newToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::newToolStripMenuItem_Click);
			// 
			// openToolStripMenuItem
			// 
			this->openToolStripMenuItem->Name = L"openToolStripMenuItem";
			this->openToolStripMenuItem->Size = System::Drawing::Size(219, 22);
			this->openToolStripMenuItem->Text = L"&Open";
			this->openToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::openToolStripMenuItem_Click);
			// 
			// importPartsFromXFileToolStripMenuItem
			// 
			this->importPartsFromXFileToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) {this->referencePartsToolStripMenuItem, 
				this->materialsToolStripMenuItem});
			this->importPartsFromXFileToolStripMenuItem->Name = L"importPartsFromXFileToolStripMenuItem";
			this->importPartsFromXFileToolStripMenuItem->Size = System::Drawing::Size(219, 22);
			this->importPartsFromXFileToolStripMenuItem->Text = L"&Import/Merge from .X file...";
			this->importPartsFromXFileToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::importPartsFromXFileToolStripMenuItem_Click);
			// 
			// referencePartsToolStripMenuItem
			// 
			this->referencePartsToolStripMenuItem->Name = L"referencePartsToolStripMenuItem";
			this->referencePartsToolStripMenuItem->Size = System::Drawing::Size(155, 22);
			this->referencePartsToolStripMenuItem->Text = L"Reference &Parts";
			this->referencePartsToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::referencePartsToolStripMenuItem_Click);
			// 
			// materialsToolStripMenuItem
			// 
			this->materialsToolStripMenuItem->Name = L"materialsToolStripMenuItem";
			this->materialsToolStripMenuItem->Size = System::Drawing::Size(155, 22);
			this->materialsToolStripMenuItem->Text = L"&Materials";
			this->materialsToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::materialsToolStripMenuItem_Click);
			// 
			// saveAsToolStripMenuItem
			// 
			this->saveAsToolStripMenuItem->Name = L"saveAsToolStripMenuItem";
			this->saveAsToolStripMenuItem->Size = System::Drawing::Size(219, 22);
			this->saveAsToolStripMenuItem->Text = L"Save &as";
			this->saveAsToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::saveAsToolStripMenuItem_Click);
			// 
			// saveToolStripMenuItem
			// 
			this->saveToolStripMenuItem->Name = L"saveToolStripMenuItem";
			this->saveToolStripMenuItem->Size = System::Drawing::Size(219, 22);
			this->saveToolStripMenuItem->Text = L"&Save";
			this->saveToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::saveToolStripMenuItem_Click);
			// 
			// exitToolStripMenuItem
			// 
			this->exitToolStripMenuItem->Name = L"exitToolStripMenuItem";
			this->exitToolStripMenuItem->Size = System::Drawing::Size(219, 22);
			this->exitToolStripMenuItem->Text = L"&Exit";
			this->exitToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::exitToolStripMenuItem_Click);
			// 
			// toolsToolStripMenuItem
			// 
			this->toolsToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(3) {this->dynamicCompressionCalculatorToolStripMenuItem, 
				this->gUIDGeneratorToolStripMenuItem, this->metricImperialConverterToolStripMenuItem});
			this->toolsToolStripMenuItem->Name = L"toolsToolStripMenuItem";
			this->toolsToolStripMenuItem->Size = System::Drawing::Size(48, 20);
			this->toolsToolStripMenuItem->Text = L"&Tools";
			// 
			// dynamicCompressionCalculatorToolStripMenuItem
			// 
			this->dynamicCompressionCalculatorToolStripMenuItem->Name = L"dynamicCompressionCalculatorToolStripMenuItem";
			this->dynamicCompressionCalculatorToolStripMenuItem->Size = System::Drawing::Size(251, 22);
			this->dynamicCompressionCalculatorToolStripMenuItem->Text = L"Dynamic &Compression Calculator";
			this->dynamicCompressionCalculatorToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::dynamicCompressionCalculatorToolStripMenuItem_Click);
			// 
			// gUIDGeneratorToolStripMenuItem
			// 
			this->gUIDGeneratorToolStripMenuItem->Name = L"gUIDGeneratorToolStripMenuItem";
			this->gUIDGeneratorToolStripMenuItem->Size = System::Drawing::Size(251, 22);
			this->gUIDGeneratorToolStripMenuItem->Text = L"&GUID generator";
			this->gUIDGeneratorToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::gUIDGeneratorToolStripMenuItem_Click);
			// 
			// metricImperialConverterToolStripMenuItem
			// 
			this->metricImperialConverterToolStripMenuItem->Name = L"metricImperialConverterToolStripMenuItem";
			this->metricImperialConverterToolStripMenuItem->Size = System::Drawing::Size(251, 22);
			this->metricImperialConverterToolStripMenuItem->Text = L"&Unit Converter";
			this->metricImperialConverterToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::metricImperialConverterToolStripMenuItem_Click);
			// 
			// helpToolStripMenuItem
			// 
			this->helpToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(5) {this->manualToolStripMenuItem, 
				this->developmentBlogToolStripMenuItem, this->forumToolStripMenuItem, this->toolStripSeparator1, this->aboutFSDSxTweakEditToolStripMenuItem});
			this->helpToolStripMenuItem->Name = L"helpToolStripMenuItem";
			this->helpToolStripMenuItem->Size = System::Drawing::Size(44, 20);
			this->helpToolStripMenuItem->Text = L"&Help";
			// 
			// manualToolStripMenuItem
			// 
			this->manualToolStripMenuItem->Name = L"manualToolStripMenuItem";
			this->manualToolStripMenuItem->Size = System::Drawing::Size(200, 22);
			this->manualToolStripMenuItem->Text = L"&Manual";
			this->manualToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::manualToolStripMenuItem_Click_1);
			// 
			// developmentBlogToolStripMenuItem
			// 
			this->developmentBlogToolStripMenuItem->Name = L"developmentBlogToolStripMenuItem";
			this->developmentBlogToolStripMenuItem->Size = System::Drawing::Size(200, 22);
			this->developmentBlogToolStripMenuItem->Text = L"Development &Blog";
			this->developmentBlogToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::developmentBlogToolStripMenuItem_Click);
			// 
			// forumToolStripMenuItem
			// 
			this->forumToolStripMenuItem->Name = L"forumToolStripMenuItem";
			this->forumToolStripMenuItem->Size = System::Drawing::Size(200, 22);
			this->forumToolStripMenuItem->Text = L"&Forum";
			this->forumToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::forumToolStripMenuItem_Click);
			// 
			// toolStripSeparator1
			// 
			this->toolStripSeparator1->Name = L"toolStripSeparator1";
			this->toolStripSeparator1->Size = System::Drawing::Size(197, 6);
			// 
			// aboutFSDSxTweakEditToolStripMenuItem
			// 
			this->aboutFSDSxTweakEditToolStripMenuItem->Name = L"aboutFSDSxTweakEditToolStripMenuItem";
			this->aboutFSDSxTweakEditToolStripMenuItem->Size = System::Drawing::Size(200, 22);
			this->aboutFSDSxTweakEditToolStripMenuItem->Text = L"&About FSDSxTweak_Edit";
			this->aboutFSDSxTweakEditToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::aboutFSDSxTweakEditToolStripMenuItem_Click);
			// 
			// groupBox2
			// 
			this->groupBox2->Controls->Add(this->checkUseModelShadow);
			this->groupBox2->Location = System::Drawing::Point(6, 6);
			this->groupBox2->Name = L"groupBox2";
			this->groupBox2->Size = System::Drawing::Size(208, 51);
			this->groupBox2->TabIndex = 1;
			this->groupBox2->TabStop = false;
			this->groupBox2->Text = L"VC dynamic shadows";
			// 
			// checkUseModelShadow
			// 
			this->checkUseModelShadow->AutoSize = true;
			this->checkUseModelShadow->Location = System::Drawing::Point(14, 22);
			this->checkUseModelShadow->Name = L"checkUseModelShadow";
			this->checkUseModelShadow->Size = System::Drawing::Size(156, 17);
			this->checkUseModelShadow->TabIndex = 53;
			this->checkUseModelShadow->Text = L"Apply dynamic VC shadows";
			this->checkUseModelShadow->UseVisualStyleBackColor = true;
			this->checkUseModelShadow->CheckedChanged += gcnew System::EventHandler(this, &Form1::checkUseModelShadow_CheckedChanged);
			// 
			// textIdentifier
			// 
			this->textIdentifier->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point, 
				static_cast<System::Byte>(0)));
			this->textIdentifier->Location = System::Drawing::Point(12, 18);
			this->textIdentifier->Name = L"textIdentifier";
			this->textIdentifier->Size = System::Drawing::Size(244, 20);
			this->textIdentifier->TabIndex = 0;
			// 
			// groupBox3
			// 
			this->groupBox3->Controls->Add(this->textIdentifier);
			this->groupBox3->Location = System::Drawing::Point(3, 4);
			this->groupBox3->Name = L"groupBox3";
			this->groupBox3->Size = System::Drawing::Size(269, 51);
			this->groupBox3->TabIndex = 3;
			this->groupBox3->TabStop = false;
			this->groupBox3->Text = L"Material Identifier";
			// 
			// openFileDialog1
			// 
			this->openFileDialog1->FileName = L"openFileDialog1";
			// 
			// groupBox4
			// 
			this->groupBox4->Controls->Add(this->label12);
			this->groupBox4->Controls->Add(this->textBumpScale);
			this->groupBox4->Controls->Add(this->textBumpMap);
			this->groupBox4->Controls->Add(this->label9);
			this->groupBox4->Controls->Add(this->buttonBump);
			this->groupBox4->Location = System::Drawing::Point(278, 2);
			this->groupBox4->Name = L"groupBox4";
			this->groupBox4->Size = System::Drawing::Size(223, 91);
			this->groupBox4->TabIndex = 27;
			this->groupBox4->TabStop = false;
			this->groupBox4->Text = L"Bump Mapping";
			// 
			// label12
			// 
			this->label12->AutoSize = true;
			this->label12->Location = System::Drawing::Point(88, 58);
			this->label12->Name = L"label12";
			this->label12->Size = System::Drawing::Size(34, 13);
			this->label12->TabIndex = 28;
			this->label12->Text = L"Scale";
			this->label12->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// textBumpScale
			// 
			this->textBumpScale->Location = System::Drawing::Point(124, 55);
			this->textBumpScale->Name = L"textBumpScale";
			this->textBumpScale->Size = System::Drawing::Size(56, 20);
			this->textBumpScale->TabIndex = 24;
			// 
			// groupBox5
			// 
			this->groupBox5->Controls->Add(this->label1);
			this->groupBox5->Controls->Add(this->label13);
			this->groupBox5->Controls->Add(this->textDetailScale);
			this->groupBox5->Controls->Add(this->buttonDetail);
			this->groupBox5->Controls->Add(this->textDetailMap);
			this->groupBox5->Location = System::Drawing::Point(278, 100);
			this->groupBox5->Name = L"groupBox5";
			this->groupBox5->Size = System::Drawing::Size(223, 94);
			this->groupBox5->TabIndex = 29;
			this->groupBox5->TabStop = false;
			this->groupBox5->Text = L"Detail Mapping";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(6, 35);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(23, 13);
			this->label1->TabIndex = 29;
			this->label1->Text = L"File";
			this->label1->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// label13
			// 
			this->label13->AutoSize = true;
			this->label13->Location = System::Drawing::Point(88, 62);
			this->label13->Name = L"label13";
			this->label13->Size = System::Drawing::Size(34, 13);
			this->label13->TabIndex = 28;
			this->label13->Text = L"Scale";
			this->label13->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// textDetailScale
			// 
			this->textDetailScale->Location = System::Drawing::Point(124, 58);
			this->textDetailScale->Name = L"textDetailScale";
			this->textDetailScale->Size = System::Drawing::Size(56, 20);
			this->textDetailScale->TabIndex = 27;
			// 
			// groupBox6
			// 
			this->groupBox6->Controls->Add(this->label21);
			this->groupBox6->Controls->Add(this->checkFresnelAffectsSpecular);
			this->groupBox6->Controls->Add(this->checkFresnelAffectsEnv);
			this->groupBox6->Controls->Add(this->checkFresnelAffectsDiffuse);
			this->groupBox6->Controls->Add(this->buttonFresnel);
			this->groupBox6->Controls->Add(this->textFresnelMap);
			this->groupBox6->Controls->Add(this->label15);
			this->groupBox6->Location = System::Drawing::Point(278, 309);
			this->groupBox6->Name = L"groupBox6";
			this->groupBox6->Size = System::Drawing::Size(223, 118);
			this->groupBox6->TabIndex = 30;
			this->groupBox6->TabStop = false;
			this->groupBox6->Text = L"Fresnel Ramp";
			// 
			// label21
			// 
			this->label21->AutoSize = true;
			this->label21->Location = System::Drawing::Point(13, 56);
			this->label21->Name = L"label21";
			this->label21->Size = System::Drawing::Size(105, 13);
			this->label21->TabIndex = 33;
			this->label21->Text = L"Fresnel ramp affects:";
			this->label21->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// checkFresnelAffectsSpecular
			// 
			this->checkFresnelAffectsSpecular->AutoSize = true;
			this->checkFresnelAffectsSpecular->Location = System::Drawing::Point(124, 95);
			this->checkFresnelAffectsSpecular->Name = L"checkFresnelAffectsSpecular";
			this->checkFresnelAffectsSpecular->Size = System::Drawing::Size(68, 17);
			this->checkFresnelAffectsSpecular->TabIndex = 21;
			this->checkFresnelAffectsSpecular->Text = L"Specular";
			this->checkFresnelAffectsSpecular->UseVisualStyleBackColor = true;
			// 
			// checkFresnelAffectsEnv
			// 
			this->checkFresnelAffectsEnv->AutoSize = true;
			this->checkFresnelAffectsEnv->Location = System::Drawing::Point(124, 77);
			this->checkFresnelAffectsEnv->Name = L"checkFresnelAffectsEnv";
			this->checkFresnelAffectsEnv->Size = System::Drawing::Size(74, 17);
			this->checkFresnelAffectsEnv->TabIndex = 20;
			this->checkFresnelAffectsEnv->Text = L"Reflection";
			this->checkFresnelAffectsEnv->UseVisualStyleBackColor = true;
			// 
			// checkFresnelAffectsDiffuse
			// 
			this->checkFresnelAffectsDiffuse->AutoSize = true;
			this->checkFresnelAffectsDiffuse->Location = System::Drawing::Point(124, 56);
			this->checkFresnelAffectsDiffuse->Name = L"checkFresnelAffectsDiffuse";
			this->checkFresnelAffectsDiffuse->Size = System::Drawing::Size(59, 17);
			this->checkFresnelAffectsDiffuse->TabIndex = 19;
			this->checkFresnelAffectsDiffuse->Text = L"Diffuse";
			this->checkFresnelAffectsDiffuse->UseVisualStyleBackColor = true;
			// 
			// label15
			// 
			this->label15->AutoSize = true;
			this->label15->Location = System::Drawing::Point(6, 27);
			this->label15->Name = L"label15";
			this->label15->Size = System::Drawing::Size(23, 13);
			this->label15->TabIndex = 25;
			this->label15->Text = L"File";
			this->label15->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// groupBox7
			// 
			this->groupBox7->Controls->Add(this->checkPrecipitationUseOffset);
			this->groupBox7->Controls->Add(this->textPrecipitationUseOffset);
			this->groupBox7->Controls->Add(this->checkPrecipitationUse);
			this->groupBox7->Location = System::Drawing::Point(507, 467);
			this->groupBox7->Name = L"groupBox7";
			this->groupBox7->Size = System::Drawing::Size(228, 90);
			this->groupBox7->TabIndex = 33;
			this->groupBox7->TabStop = false;
			this->groupBox7->Text = L"Precipitation";
			// 
			// checkPrecipitationUseOffset
			// 
			this->checkPrecipitationUseOffset->AutoSize = true;
			this->checkPrecipitationUseOffset->Location = System::Drawing::Point(9, 55);
			this->checkPrecipitationUseOffset->Name = L"checkPrecipitationUseOffset";
			this->checkPrecipitationUseOffset->Size = System::Drawing::Size(122, 17);
			this->checkPrecipitationUseOffset->TabIndex = 45;
			this->checkPrecipitationUseOffset->Text = L"Apply offset to start: ";
			this->checkPrecipitationUseOffset->UseVisualStyleBackColor = true;
			this->checkPrecipitationUseOffset->CheckedChanged += gcnew System::EventHandler(this, &Form1::checkPrecipitationUseOffset_CheckedChanged);
			// 
			// textPrecipitationUseOffset
			// 
			this->textPrecipitationUseOffset->Location = System::Drawing::Point(131, 53);
			this->textPrecipitationUseOffset->Name = L"textPrecipitationUseOffset";
			this->textPrecipitationUseOffset->Size = System::Drawing::Size(75, 20);
			this->textPrecipitationUseOffset->TabIndex = 46;
			// 
			// checkPrecipitationUse
			// 
			this->checkPrecipitationUse->AutoSize = true;
			this->checkPrecipitationUse->Location = System::Drawing::Point(9, 27);
			this->checkPrecipitationUse->Name = L"checkPrecipitationUse";
			this->checkPrecipitationUse->Size = System::Drawing::Size(140, 17);
			this->checkPrecipitationUse->TabIndex = 44;
			this->checkPrecipitationUse->Text = L"Use precipitation effects";
			this->checkPrecipitationUse->UseVisualStyleBackColor = true;
			// 
			// groupBox8
			// 
			this->groupBox8->Controls->Add(this->label14);
			this->groupBox8->Controls->Add(this->comboEmissiveMode);
			this->groupBox8->Controls->Add(this->label11);
			this->groupBox8->Controls->Add(this->textEmissiveMap);
			this->groupBox8->Controls->Add(this->buttonEmissive);
			this->groupBox8->Location = System::Drawing::Point(4, 345);
			this->groupBox8->Name = L"groupBox8";
			this->groupBox8->Size = System::Drawing::Size(268, 82);
			this->groupBox8->TabIndex = 29;
			this->groupBox8->TabStop = false;
			this->groupBox8->Text = L"Emissive (Self-illumination)";
			// 
			// label14
			// 
			this->label14->AutoSize = true;
			this->label14->Location = System::Drawing::Point(27, 26);
			this->label14->Name = L"label14";
			this->label14->Size = System::Drawing::Size(23, 13);
			this->label14->TabIndex = 31;
			this->label14->Text = L"File";
			this->label14->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// comboEmissiveMode
			// 
			this->comboEmissiveMode->FormattingEnabled = true;
			this->comboEmissiveMode->Location = System::Drawing::Point(77, 48);
			this->comboEmissiveMode->Name = L"comboEmissiveMode";
			this->comboEmissiveMode->Size = System::Drawing::Size(156, 21);
			this->comboEmissiveMode->TabIndex = 33;
			// 
			// label11
			// 
			this->label11->AutoSize = true;
			this->label11->Location = System::Drawing::Point(37, 52);
			this->label11->Name = L"label11";
			this->label11->Size = System::Drawing::Size(34, 13);
			this->label11->TabIndex = 28;
			this->label11->Text = L"Mode";
			this->label11->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// groupBox9
			// 
			this->groupBox9->Controls->Add(this->button1);
			this->groupBox9->Controls->Add(this->button2);
			this->groupBox9->Controls->Add(this->comboDestinationBlend);
			this->groupBox9->Controls->Add(this->label17);
			this->groupBox9->Controls->Add(this->comboSourceBlend);
			this->groupBox9->Controls->Add(this->label6);
			this->groupBox9->Location = System::Drawing::Point(507, 175);
			this->groupBox9->Name = L"groupBox9";
			this->groupBox9->Size = System::Drawing::Size(228, 125);
			this->groupBox9->TabIndex = 30;
			this->groupBox9->TabStop = false;
			this->groupBox9->Text = L"Frame Buffer Blend";
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(12, 86);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(91, 26);
			this->button1->TabIndex = 36;
			this->button1->Text = L"Set transparent";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &Form1::button1_Click_1);
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(118, 86);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(91, 26);
			this->button2->TabIndex = 37;
			this->button2->Text = L"Set opaque";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &Form1::button2_Click);
			// 
			// comboDestinationBlend
			// 
			this->comboDestinationBlend->FormattingEnabled = true;
			this->comboDestinationBlend->Location = System::Drawing::Point(56, 53);
			this->comboDestinationBlend->Name = L"comboDestinationBlend";
			this->comboDestinationBlend->Size = System::Drawing::Size(153, 21);
			this->comboDestinationBlend->TabIndex = 35;
			// 
			// label17
			// 
			this->label17->AutoSize = true;
			this->label17->Location = System::Drawing::Point(21, 56);
			this->label17->Name = L"label17";
			this->label17->Size = System::Drawing::Size(29, 13);
			this->label17->TabIndex = 30;
			this->label17->Text = L"Dest";
			this->label17->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// comboSourceBlend
			// 
			this->comboSourceBlend->FormattingEnabled = true;
			this->comboSourceBlend->Location = System::Drawing::Point(56, 25);
			this->comboSourceBlend->Name = L"comboSourceBlend";
			this->comboSourceBlend->Size = System::Drawing::Size(153, 21);
			this->comboSourceBlend->TabIndex = 34;
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Location = System::Drawing::Point(9, 28);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(41, 13);
			this->label6->TabIndex = 28;
			this->label6->Text = L"Source";
			this->label6->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// groupBox10
			// 
			this->groupBox10->Controls->Add(this->checkBlendEnvSpecAlpha);
			this->groupBox10->Controls->Add(this->checkBlendEnvByInvDiffuseAlpha);
			this->groupBox10->Controls->Add(this->label18);
			this->groupBox10->Controls->Add(this->checkUseGlobalEnv);
			this->groupBox10->Controls->Add(this->textEnvironmentLevelScale);
			this->groupBox10->Controls->Add(this->buttonReflection);
			this->groupBox10->Controls->Add(this->textReflectionMap);
			this->groupBox10->Controls->Add(this->label7);
			this->groupBox10->Location = System::Drawing::Point(507, 306);
			this->groupBox10->Name = L"groupBox10";
			this->groupBox10->Size = System::Drawing::Size(228, 155);
			this->groupBox10->TabIndex = 35;
			this->groupBox10->TabStop = false;
			this->groupBox10->Text = L"Environment reflections";
			// 
			// checkBlendEnvSpecAlpha
			// 
			this->checkBlendEnvSpecAlpha->AutoSize = true;
			this->checkBlendEnvSpecAlpha->Location = System::Drawing::Point(9, 127);
			this->checkBlendEnvSpecAlpha->Name = L"checkBlendEnvSpecAlpha";
			this->checkBlendEnvSpecAlpha->Size = System::Drawing::Size(183, 17);
			this->checkBlendEnvSpecAlpha->TabIndex = 43;
			this->checkBlendEnvSpecAlpha->Text = L"Blend env by specular map alpha";
			this->checkBlendEnvSpecAlpha->UseVisualStyleBackColor = true;
			// 
			// checkBlendEnvByInvDiffuseAlpha
			// 
			this->checkBlendEnvByInvDiffuseAlpha->AutoSize = true;
			this->checkBlendEnvByInvDiffuseAlpha->Location = System::Drawing::Point(9, 104);
			this->checkBlendEnvByInvDiffuseAlpha->Name = L"checkBlendEnvByInvDiffuseAlpha";
			this->checkBlendEnvByInvDiffuseAlpha->Size = System::Drawing::Size(200, 17);
			this->checkBlendEnvByInvDiffuseAlpha->TabIndex = 42;
			this->checkBlendEnvByInvDiffuseAlpha->Text = L"Blend env by inverse of diffuse alpha";
			this->checkBlendEnvByInvDiffuseAlpha->UseVisualStyleBackColor = true;
			// 
			// label18
			// 
			this->label18->AutoSize = true;
			this->label18->Location = System::Drawing::Point(86, 76);
			this->label18->Name = L"label18";
			this->label18->Size = System::Drawing::Size(34, 13);
			this->label18->TabIndex = 30;
			this->label18->Text = L"Scale";
			this->label18->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// checkUseGlobalEnv
			// 
			this->checkUseGlobalEnv->AutoSize = true;
			this->checkUseGlobalEnv->Location = System::Drawing::Point(9, 19);
			this->checkUseGlobalEnv->Name = L"checkUseGlobalEnv";
			this->checkUseGlobalEnv->Size = System::Drawing::Size(160, 17);
			this->checkUseGlobalEnv->TabIndex = 38;
			this->checkUseGlobalEnv->Text = L"Use global environment map";
			this->checkUseGlobalEnv->UseVisualStyleBackColor = true;
			this->checkUseGlobalEnv->CheckedChanged += gcnew System::EventHandler(this, &Form1::checkUseGlobalEnv_CheckedChanged);
			// 
			// textEnvironmentLevelScale
			// 
			this->textEnvironmentLevelScale->Location = System::Drawing::Point(122, 72);
			this->textEnvironmentLevelScale->Name = L"textEnvironmentLevelScale";
			this->textEnvironmentLevelScale->Size = System::Drawing::Size(56, 20);
			this->textEnvironmentLevelScale->TabIndex = 41;
			// 
			// groupBox11
			// 
			this->groupBox11->Controls->Add(this->checkPrelitVertices);
			this->groupBox11->Controls->Add(this->checkVolumeShadow);
			this->groupBox11->Controls->Add(this->checkNoShadow);
			this->groupBox11->Controls->Add(this->checkNoZWrite);
			this->groupBox11->Controls->Add(this->checkZWriteAlpha);
			this->groupBox11->Controls->Add(this->checkAssumeVerticalNormal);
			this->groupBox11->Location = System::Drawing::Point(4, 262);
			this->groupBox11->Name = L"groupBox11";
			this->groupBox11->Size = System::Drawing::Size(268, 76);
			this->groupBox11->TabIndex = 2;
			this->groupBox11->TabStop = false;
			this->groupBox11->Text = L"Enhanced material properties";
			// 
			// checkPrelitVertices
			// 
			this->checkPrelitVertices->AutoSize = true;
			this->checkPrelitVertices->Location = System::Drawing::Point(133, 19);
			this->checkPrelitVertices->Name = L"checkPrelitVertices";
			this->checkPrelitVertices->Size = System::Drawing::Size(89, 17);
			this->checkPrelitVertices->TabIndex = 12;
			this->checkPrelitVertices->Text = L"Prelit vertices";
			this->checkPrelitVertices->UseVisualStyleBackColor = true;
			// 
			// checkVolumeShadow
			// 
			this->checkVolumeShadow->AutoSize = true;
			this->checkVolumeShadow->Location = System::Drawing::Point(10, 35);
			this->checkVolumeShadow->Name = L"checkVolumeShadow";
			this->checkVolumeShadow->Size = System::Drawing::Size(101, 17);
			this->checkVolumeShadow->TabIndex = 13;
			this->checkVolumeShadow->Text = L"Volume shadow";
			this->checkVolumeShadow->UseVisualStyleBackColor = true;
			// 
			// checkNoShadow
			// 
			this->checkNoShadow->AutoSize = true;
			this->checkNoShadow->Location = System::Drawing::Point(10, 19);
			this->checkNoShadow->Name = L"checkNoShadow";
			this->checkNoShadow->Size = System::Drawing::Size(80, 17);
			this->checkNoShadow->TabIndex = 11;
			this->checkNoShadow->Text = L"No shadow";
			this->checkNoShadow->UseVisualStyleBackColor = true;
			// 
			// checkNoZWrite
			// 
			this->checkNoZWrite->AutoSize = true;
			this->checkNoZWrite->Location = System::Drawing::Point(10, 51);
			this->checkNoZWrite->Name = L"checkNoZWrite";
			this->checkNoZWrite->Size = System::Drawing::Size(75, 17);
			this->checkNoZWrite->TabIndex = 15;
			this->checkNoZWrite->Text = L"No Z write";
			this->checkNoZWrite->UseVisualStyleBackColor = true;
			// 
			// checkZWriteAlpha
			// 
			this->checkZWriteAlpha->AutoSize = true;
			this->checkZWriteAlpha->Location = System::Drawing::Point(133, 35);
			this->checkZWriteAlpha->Name = L"checkZWriteAlpha";
			this->checkZWriteAlpha->Size = System::Drawing::Size(90, 17);
			this->checkZWriteAlpha->TabIndex = 14;
			this->checkZWriteAlpha->Text = L"Z-Write alpha";
			this->checkZWriteAlpha->UseVisualStyleBackColor = true;
			// 
			// checkAssumeVerticalNormal
			// 
			this->checkAssumeVerticalNormal->AutoSize = true;
			this->checkAssumeVerticalNormal->Location = System::Drawing::Point(133, 51);
			this->checkAssumeVerticalNormal->Name = L"checkAssumeVerticalNormal";
			this->checkAssumeVerticalNormal->Size = System::Drawing::Size(126, 17);
			this->checkAssumeVerticalNormal->TabIndex = 16;
			this->checkAssumeVerticalNormal->Text = L"Assume vert. normals";
			this->checkAssumeVerticalNormal->UseVisualStyleBackColor = true;
			// 
			// groupBox12
			// 
			this->groupBox12->Controls->Add(this->label10);
			this->groupBox12->Controls->Add(this->label19);
			this->groupBox12->Controls->Add(this->textSpecularMapPowerScale);
			this->groupBox12->Controls->Add(this->textSpecularMap);
			this->groupBox12->Controls->Add(this->buttonSpecular);
			this->groupBox12->Location = System::Drawing::Point(278, 202);
			this->groupBox12->Name = L"groupBox12";
			this->groupBox12->Size = System::Drawing::Size(223, 95);
			this->groupBox12->TabIndex = 29;
			this->groupBox12->TabStop = false;
			this->groupBox12->Text = L"Specular Mapping";
			// 
			// label10
			// 
			this->label10->AutoSize = true;
			this->label10->Location = System::Drawing::Point(6, 32);
			this->label10->Name = L"label10";
			this->label10->Size = System::Drawing::Size(23, 13);
			this->label10->TabIndex = 30;
			this->label10->Text = L"File";
			this->label10->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// label19
			// 
			this->label19->AutoSize = true;
			this->label19->Location = System::Drawing::Point(88, 59);
			this->label19->Name = L"label19";
			this->label19->Size = System::Drawing::Size(34, 13);
			this->label19->TabIndex = 28;
			this->label19->Text = L"Scale";
			this->label19->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// textSpecularMapPowerScale
			// 
			this->textSpecularMapPowerScale->Location = System::Drawing::Point(124, 55);
			this->textSpecularMapPowerScale->Name = L"textSpecularMapPowerScale";
			this->textSpecularMapPowerScale->Size = System::Drawing::Size(56, 20);
			this->textSpecularMapPowerScale->TabIndex = 30;
			// 
			// textSpecularMap
			// 
			this->textSpecularMap->Location = System::Drawing::Point(39, 29);
			this->textSpecularMap->Name = L"textSpecularMap";
			this->textSpecularMap->Size = System::Drawing::Size(141, 20);
			this->textSpecularMap->TabIndex = 5;
			// 
			// buttonSpecular
			// 
			this->buttonSpecular->Location = System::Drawing::Point(186, 28);
			this->buttonSpecular->Name = L"buttonSpecular";
			this->buttonSpecular->Size = System::Drawing::Size(26, 21);
			this->buttonSpecular->TabIndex = 6;
			this->buttonSpecular->Text = L"...";
			this->buttonSpecular->UseVisualStyleBackColor = true;
			this->buttonSpecular->Click += gcnew System::EventHandler(this, &Form1::buttonSpecular_Click);
			// 
			// listMaterials
			// 
			this->listMaterials->ContextMenuStrip = this->contextMaterial;
			this->listMaterials->FormattingEnabled = true;
			this->listMaterials->Location = System::Drawing::Point(14, 58);
			this->listMaterials->Name = L"listMaterials";
			this->listMaterials->Size = System::Drawing::Size(167, 498);
			this->listMaterials->TabIndex = 50;
			this->listMaterials->MouseDoubleClick += gcnew System::Windows::Forms::MouseEventHandler(this, &Form1::listMaterials_MouseDoubleClick);
			this->listMaterials->SelectedIndexChanged += gcnew System::EventHandler(this, &Form1::listMaterials_SelectedIndexChanged);
			this->listMaterials->DoubleClick += gcnew System::EventHandler(this, &Form1::listMaterials_DoubleClick);
			// 
			// contextMaterial
			// 
			this->contextMaterial->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(5) {this->editToolStripMenuItem, 
				this->removeToolStripMenuItem, this->cloneToolStripMenuItem, this->toolStripSeparator3, this->newMaterialToolStripMenuItem});
			this->contextMaterial->Name = L"contextMaterial";
			this->contextMaterial->RenderMode = System::Windows::Forms::ToolStripRenderMode::Professional;
			this->contextMaterial->Size = System::Drawing::Size(145, 98);
			// 
			// editToolStripMenuItem
			// 
			this->editToolStripMenuItem->Name = L"editToolStripMenuItem";
			this->editToolStripMenuItem->Size = System::Drawing::Size(144, 22);
			this->editToolStripMenuItem->Text = L"&Edit";
			this->editToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::editToolStripMenuItem_Click);
			// 
			// removeToolStripMenuItem
			// 
			this->removeToolStripMenuItem->Name = L"removeToolStripMenuItem";
			this->removeToolStripMenuItem->Size = System::Drawing::Size(144, 22);
			this->removeToolStripMenuItem->Text = L"&Remove";
			this->removeToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::removeToolStripMenuItem_Click);
			// 
			// cloneToolStripMenuItem
			// 
			this->cloneToolStripMenuItem->Name = L"cloneToolStripMenuItem";
			this->cloneToolStripMenuItem->Size = System::Drawing::Size(144, 22);
			this->cloneToolStripMenuItem->Text = L"&Clone";
			this->cloneToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::cloneToolStripMenuItem_Click);
			// 
			// toolStripSeparator3
			// 
			this->toolStripSeparator3->Name = L"toolStripSeparator3";
			this->toolStripSeparator3->Size = System::Drawing::Size(141, 6);
			// 
			// newMaterialToolStripMenuItem
			// 
			this->newMaterialToolStripMenuItem->Name = L"newMaterialToolStripMenuItem";
			this->newMaterialToolStripMenuItem->Size = System::Drawing::Size(144, 22);
			this->newMaterialToolStripMenuItem->Text = L"&New material";
			this->newMaterialToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::newMaterialToolStripMenuItem_Click);
			// 
			// groupBox13
			// 
			this->groupBox13->Controls->Add(this->button79);
			this->groupBox13->Controls->Add(this->button7);
			this->groupBox13->Controls->Add(this->button6);
			this->groupBox13->Controls->Add(this->button5);
			this->groupBox13->Controls->Add(this->listMaterials);
			this->groupBox13->Location = System::Drawing::Point(3, 4);
			this->groupBox13->Name = L"groupBox13";
			this->groupBox13->Size = System::Drawing::Size(195, 594);
			this->groupBox13->TabIndex = 38;
			this->groupBox13->TabStop = false;
			this->groupBox13->Text = L"Materials to tweak";
			// 
			// button79
			// 
			this->button79->Location = System::Drawing::Point(131, 562);
			this->button79->Name = L"button79";
			this->button79->Size = System::Drawing::Size(50, 26);
			this->button79->TabIndex = 53;
			this->button79->Text = L"Clone";
			this->button79->UseVisualStyleBackColor = true;
			this->button79->Click += gcnew System::EventHandler(this, &Form1::button79_Click_1);
			// 
			// button7
			// 
			this->button7->Location = System::Drawing::Point(14, 21);
			this->button7->Name = L"button7";
			this->button7->Size = System::Drawing::Size(167, 26);
			this->button7->TabIndex = 49;
			this->button7->Text = L"Add a new material";
			this->button7->UseVisualStyleBackColor = true;
			this->button7->Click += gcnew System::EventHandler(this, &Form1::button7_Click);
			// 
			// button6
			// 
			this->button6->Location = System::Drawing::Point(14, 562);
			this->button6->Name = L"button6";
			this->button6->Size = System::Drawing::Size(50, 26);
			this->button6->TabIndex = 51;
			this->button6->Text = L"Del";
			this->button6->UseVisualStyleBackColor = true;
			this->button6->Click += gcnew System::EventHandler(this, &Form1::button6_Click);
			// 
			// button5
			// 
			this->button5->Location = System::Drawing::Point(73, 562);
			this->button5->Name = L"button5";
			this->button5->Size = System::Drawing::Size(50, 26);
			this->button5->TabIndex = 52;
			this->button5->Text = L"Edit";
			this->button5->UseVisualStyleBackColor = true;
			this->button5->Click += gcnew System::EventHandler(this, &Form1::button5_Click);
			// 
			// panelMaterialEdit
			// 
			this->panelMaterialEdit->Controls->Add(this->groupBox73);
			this->panelMaterialEdit->Controls->Add(this->groupBox72);
			this->panelMaterialEdit->Controls->Add(this->groupBox71);
			this->panelMaterialEdit->Controls->Add(this->groupBox70);
			this->panelMaterialEdit->Controls->Add(this->button9);
			this->panelMaterialEdit->Controls->Add(this->groupBox10);
			this->panelMaterialEdit->Controls->Add(this->button8);
			this->panelMaterialEdit->Controls->Add(this->groupBox8);
			this->panelMaterialEdit->Controls->Add(this->groupBox11);
			this->panelMaterialEdit->Controls->Add(this->groupBox12);
			this->panelMaterialEdit->Controls->Add(this->groupBox7);
			this->panelMaterialEdit->Controls->Add(this->groupBox6);
			this->panelMaterialEdit->Controls->Add(this->groupBox9);
			this->panelMaterialEdit->Controls->Add(this->groupBox5);
			this->panelMaterialEdit->Controls->Add(this->groupBox4);
			this->panelMaterialEdit->Controls->Add(this->groupBox3);
			this->panelMaterialEdit->Controls->Add(this->groupBox1);
			this->panelMaterialEdit->Location = System::Drawing::Point(211, 8);
			this->panelMaterialEdit->Name = L"panelMaterialEdit";
			this->panelMaterialEdit->Size = System::Drawing::Size(747, 604);
			this->panelMaterialEdit->TabIndex = 39;
			this->panelMaterialEdit->Paint += gcnew System::Windows::Forms::PaintEventHandler(this, &Form1::panelMaterialEdit_Paint);
			this->panelMaterialEdit->Click += gcnew System::EventHandler(this, &Form1::panelMaterialEdit_Click);
			// 
			// groupBox73
			// 
			this->groupBox73->Controls->Add(this->label153);
			this->groupBox73->Controls->Add(this->textFinalAlphaWriteValue);
			this->groupBox73->Controls->Add(this->checkFinalAlphaWrite);
			this->groupBox73->Controls->Add(this->label152);
			this->groupBox73->Controls->Add(this->textAlphaTestValue);
			this->groupBox73->Controls->Add(this->checkZTestAlpha);
			this->groupBox73->Controls->Add(this->label151);
			this->groupBox73->Controls->Add(this->comboAlphaTestFunction);
			this->groupBox73->Location = System::Drawing::Point(278, 433);
			this->groupBox73->Name = L"groupBox73";
			this->groupBox73->Size = System::Drawing::Size(223, 124);
			this->groupBox73->TabIndex = 50;
			this->groupBox73->TabStop = false;
			this->groupBox73->Text = L"Alpha data";
			// 
			// label153
			// 
			this->label153->AutoSize = true;
			this->label153->Location = System::Drawing::Point(113, 90);
			this->label153->Name = L"label153";
			this->label153->Size = System::Drawing::Size(37, 13);
			this->label153->TabIndex = 16;
			this->label153->Text = L"Value:";
			// 
			// textFinalAlphaWriteValue
			// 
			this->textFinalAlphaWriteValue->Location = System::Drawing::Point(150, 87);
			this->textFinalAlphaWriteValue->Name = L"textFinalAlphaWriteValue";
			this->textFinalAlphaWriteValue->Size = System::Drawing::Size(62, 20);
			this->textFinalAlphaWriteValue->TabIndex = 15;
			// 
			// checkFinalAlphaWrite
			// 
			this->checkFinalAlphaWrite->AutoSize = true;
			this->checkFinalAlphaWrite->Location = System::Drawing::Point(11, 89);
			this->checkFinalAlphaWrite->Name = L"checkFinalAlphaWrite";
			this->checkFinalAlphaWrite->Size = System::Drawing::Size(102, 17);
			this->checkFinalAlphaWrite->TabIndex = 14;
			this->checkFinalAlphaWrite->Text = L"Final alpha write";
			this->checkFinalAlphaWrite->UseVisualStyleBackColor = true;
			this->checkFinalAlphaWrite->CheckedChanged += gcnew System::EventHandler(this, &Form1::checkFinalAlphaWrite_CheckedChanged);
			// 
			// label152
			// 
			this->label152->AutoSize = true;
			this->label152->Location = System::Drawing::Point(112, 60);
			this->label152->Name = L"label152";
			this->label152->Size = System::Drawing::Size(37, 13);
			this->label152->TabIndex = 13;
			this->label152->Text = L"Value:";
			// 
			// textAlphaTestValue
			// 
			this->textAlphaTestValue->Location = System::Drawing::Point(150, 57);
			this->textAlphaTestValue->Name = L"textAlphaTestValue";
			this->textAlphaTestValue->Size = System::Drawing::Size(62, 20);
			this->textAlphaTestValue->TabIndex = 12;
			// 
			// checkZTestAlpha
			// 
			this->checkZTestAlpha->AutoSize = true;
			this->checkZTestAlpha->Location = System::Drawing::Point(11, 59);
			this->checkZTestAlpha->Name = L"checkZTestAlpha";
			this->checkZTestAlpha->Size = System::Drawing::Size(83, 17);
			this->checkZTestAlpha->TabIndex = 11;
			this->checkZTestAlpha->Text = L"Z test Alpha";
			this->checkZTestAlpha->UseVisualStyleBackColor = true;
			this->checkZTestAlpha->CheckedChanged += gcnew System::EventHandler(this, &Form1::checkZTestAlpha_CheckedChanged);
			// 
			// label151
			// 
			this->label151->AutoSize = true;
			this->label151->Location = System::Drawing::Point(8, 27);
			this->label151->Name = L"label151";
			this->label151->Size = System::Drawing::Size(98, 13);
			this->label151->TabIndex = 10;
			this->label151->Text = L"Alpha test function:";
			// 
			// comboAlphaTestFunction
			// 
			this->comboAlphaTestFunction->FormattingEnabled = true;
			this->comboAlphaTestFunction->Items->AddRange(gcnew cli::array< System::Object^  >(9) {L"(default)", L"Never", L"Less", L"Equal", 
				L"LessEqual", L"Greater", L"NotEqual", L"GreaterEqual", L"Always"});
			this->comboAlphaTestFunction->Location = System::Drawing::Point(112, 24);
			this->comboAlphaTestFunction->Name = L"comboAlphaTestFunction";
			this->comboAlphaTestFunction->Size = System::Drawing::Size(100, 21);
			this->comboAlphaTestFunction->TabIndex = 9;
			// 
			// groupBox72
			// 
			this->groupBox72->Controls->Add(this->label150);
			this->groupBox72->Controls->Add(this->textSpecularPower);
			this->groupBox72->Controls->Add(this->buttonKillSpecular);
			this->groupBox72->Controls->Add(this->buttonKillDiffuse);
			this->groupBox72->Controls->Add(this->label149);
			this->groupBox72->Controls->Add(this->textDiffuseAlpha);
			this->groupBox72->Controls->Add(this->label148);
			this->groupBox72->Controls->Add(this->buttonSetSpecular);
			this->groupBox72->Controls->Add(this->label147);
			this->groupBox72->Controls->Add(this->buttonSetDiffuse);
			this->groupBox72->Location = System::Drawing::Point(4, 57);
			this->groupBox72->Name = L"groupBox72";
			this->groupBox72->Size = System::Drawing::Size(268, 66);
			this->groupBox72->TabIndex = 34;
			this->groupBox72->TabStop = false;
			this->groupBox72->Text = L"Base color";
			// 
			// label150
			// 
			this->label150->AutoSize = true;
			this->label150->Location = System::Drawing::Point(212, 18);
			this->label150->Name = L"label150";
			this->label150->Size = System::Drawing::Size(43, 13);
			this->label150->TabIndex = 36;
			this->label150->Text = L"(Power)";
			this->label150->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// textSpecularPower
			// 
			this->textSpecularPower->Location = System::Drawing::Point(209, 36);
			this->textSpecularPower->Name = L"textSpecularPower";
			this->textSpecularPower->Size = System::Drawing::Size(48, 20);
			this->textSpecularPower->TabIndex = 35;
			this->textSpecularPower->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			// 
			// buttonKillSpecular
			// 
			this->buttonKillSpecular->BackColor = System::Drawing::Color::Transparent;
			this->buttonKillSpecular->BackgroundImage = (cli::safe_cast<System::Drawing::Image^  >(resources->GetObject(L"buttonKillSpecular.BackgroundImage")));
			this->buttonKillSpecular->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
			this->buttonKillSpecular->Location = System::Drawing::Point(141, 16);
			this->buttonKillSpecular->Name = L"buttonKillSpecular";
			this->buttonKillSpecular->Size = System::Drawing::Size(17, 16);
			this->buttonKillSpecular->TabIndex = 34;
			this->buttonKillSpecular->UseVisualStyleBackColor = false;
			this->buttonKillSpecular->Click += gcnew System::EventHandler(this, &Form1::buttonKillSpecular_Click);
			// 
			// buttonKillDiffuse
			// 
			this->buttonKillDiffuse->BackColor = System::Drawing::Color::Transparent;
			this->buttonKillDiffuse->BackgroundImage = (cli::safe_cast<System::Drawing::Image^  >(resources->GetObject(L"buttonKillDiffuse.BackgroundImage")));
			this->buttonKillDiffuse->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
			this->buttonKillDiffuse->Location = System::Drawing::Point(9, 17);
			this->buttonKillDiffuse->Name = L"buttonKillDiffuse";
			this->buttonKillDiffuse->Size = System::Drawing::Size(17, 16);
			this->buttonKillDiffuse->TabIndex = 33;
			this->buttonKillDiffuse->UseVisualStyleBackColor = false;
			this->buttonKillDiffuse->Click += gcnew System::EventHandler(this, &Form1::buttonKillDiffuse_Click);
			// 
			// label149
			// 
			this->label149->AutoSize = true;
			this->label149->Location = System::Drawing::Point(74, 19);
			this->label149->Name = L"label149";
			this->label149->Size = System::Drawing::Size(40, 13);
			this->label149->TabIndex = 32;
			this->label149->Text = L"(Alpha)";
			this->label149->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// textDiffuseAlpha
			// 
			this->textDiffuseAlpha->Location = System::Drawing::Point(69, 37);
			this->textDiffuseAlpha->Name = L"textDiffuseAlpha";
			this->textDiffuseAlpha->Size = System::Drawing::Size(48, 20);
			this->textDiffuseAlpha->TabIndex = 31;
			this->textDiffuseAlpha->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			// 
			// label148
			// 
			this->label148->AutoSize = true;
			this->label148->Location = System::Drawing::Point(156, 18);
			this->label148->Name = L"label148";
			this->label148->Size = System::Drawing::Size(49, 13);
			this->label148->TabIndex = 25;
			this->label148->Text = L"Specular";
			this->label148->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// buttonSetSpecular
			// 
			this->buttonSetSpecular->Location = System::Drawing::Point(141, 35);
			this->buttonSetSpecular->Name = L"buttonSetSpecular";
			this->buttonSetSpecular->Size = System::Drawing::Size(63, 22);
			this->buttonSetSpecular->TabIndex = 24;
			this->buttonSetSpecular->Text = L"(none)";
			this->buttonSetSpecular->UseVisualStyleBackColor = true;
			this->buttonSetSpecular->Click += gcnew System::EventHandler(this, &Form1::button79_Click);
			// 
			// label147
			// 
			this->label147->AutoSize = true;
			this->label147->Location = System::Drawing::Point(27, 19);
			this->label147->Name = L"label147";
			this->label147->Size = System::Drawing::Size(40, 13);
			this->label147->TabIndex = 23;
			this->label147->Text = L"Diffuse";
			this->label147->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// buttonSetDiffuse
			// 
			this->buttonSetDiffuse->BackColor = System::Drawing::Color::Transparent;
			this->buttonSetDiffuse->Location = System::Drawing::Point(9, 35);
			this->buttonSetDiffuse->Name = L"buttonSetDiffuse";
			this->buttonSetDiffuse->Size = System::Drawing::Size(55, 22);
			this->buttonSetDiffuse->TabIndex = 23;
			this->buttonSetDiffuse->Text = L"(none)";
			this->buttonSetDiffuse->UseVisualStyleBackColor = false;
			this->buttonSetDiffuse->Click += gcnew System::EventHandler(this, &Form1::buttonSetDiffuse_Click);
			// 
			// groupBox71
			// 
			this->groupBox71->Controls->Add(this->checkForceTextureAddressClamp);
			this->groupBox71->Controls->Add(this->checkForceTextureAddressWrapSetting);
			this->groupBox71->Controls->Add(this->checkBlendDiffuseByBaseAlpha);
			this->groupBox71->Controls->Add(this->checkBlendDiffuseByInverseSpecularMapAlpha);
			this->groupBox71->Controls->Add(this->checkDoubleSided);
			this->groupBox71->Controls->Add(this->checkNNumber);
			this->groupBox71->Location = System::Drawing::Point(507, 4);
			this->groupBox71->Name = L"groupBox71";
			this->groupBox71->Size = System::Drawing::Size(228, 165);
			this->groupBox71->TabIndex = 50;
			this->groupBox71->TabStop = false;
			this->groupBox71->Text = L"Misc parameters";
			// 
			// checkForceTextureAddressClamp
			// 
			this->checkForceTextureAddressClamp->AutoSize = true;
			this->checkForceTextureAddressClamp->Location = System::Drawing::Point(16, 137);
			this->checkForceTextureAddressClamp->Name = L"checkForceTextureAddressClamp";
			this->checkForceTextureAddressClamp->Size = System::Drawing::Size(159, 17);
			this->checkForceTextureAddressClamp->TabIndex = 11;
			this->checkForceTextureAddressClamp->Text = L"Force texture address clamp";
			this->checkForceTextureAddressClamp->UseVisualStyleBackColor = true;
			// 
			// checkForceTextureAddressWrapSetting
			// 
			this->checkForceTextureAddressWrapSetting->AutoSize = true;
			this->checkForceTextureAddressWrapSetting->Location = System::Drawing::Point(16, 114);
			this->checkForceTextureAddressWrapSetting->Name = L"checkForceTextureAddressWrapSetting";
			this->checkForceTextureAddressWrapSetting->Size = System::Drawing::Size(154, 17);
			this->checkForceTextureAddressWrapSetting->TabIndex = 10;
			this->checkForceTextureAddressWrapSetting->Text = L"Force texture address wrap";
			this->checkForceTextureAddressWrapSetting->UseVisualStyleBackColor = true;
			// 
			// checkBlendDiffuseByBaseAlpha
			// 
			this->checkBlendDiffuseByBaseAlpha->AutoSize = true;
			this->checkBlendDiffuseByBaseAlpha->Location = System::Drawing::Point(16, 91);
			this->checkBlendDiffuseByBaseAlpha->Name = L"checkBlendDiffuseByBaseAlpha";
			this->checkBlendDiffuseByBaseAlpha->Size = System::Drawing::Size(156, 17);
			this->checkBlendDiffuseByBaseAlpha->TabIndex = 9;
			this->checkBlendDiffuseByBaseAlpha->Text = L"Blend diffuse by base alpha";
			this->checkBlendDiffuseByBaseAlpha->UseVisualStyleBackColor = true;
			// 
			// checkBlendDiffuseByInverseSpecularMapAlpha
			// 
			this->checkBlendDiffuseByInverseSpecularMapAlpha->AutoSize = true;
			this->checkBlendDiffuseByInverseSpecularMapAlpha->Location = System::Drawing::Point(16, 68);
			this->checkBlendDiffuseByInverseSpecularMapAlpha->Name = L"checkBlendDiffuseByInverseSpecularMapAlpha";
			this->checkBlendDiffuseByInverseSpecularMapAlpha->Size = System::Drawing::Size(202, 17);
			this->checkBlendDiffuseByInverseSpecularMapAlpha->TabIndex = 8;
			this->checkBlendDiffuseByInverseSpecularMapAlpha->Text = L"Blend diffuse by inv of specular alpha";
			this->checkBlendDiffuseByInverseSpecularMapAlpha->UseVisualStyleBackColor = true;
			// 
			// checkDoubleSided
			// 
			this->checkDoubleSided->AutoSize = true;
			this->checkDoubleSided->Location = System::Drawing::Point(16, 45);
			this->checkDoubleSided->Name = L"checkDoubleSided";
			this->checkDoubleSided->Size = System::Drawing::Size(136, 17);
			this->checkDoubleSided->TabIndex = 7;
			this->checkDoubleSided->Text = L"Doubled Sided Material";
			this->checkDoubleSided->UseVisualStyleBackColor = true;
			// 
			// checkNNumber
			// 
			this->checkNNumber->AutoSize = true;
			this->checkNNumber->Location = System::Drawing::Point(16, 22);
			this->checkNNumber->Name = L"checkNNumber";
			this->checkNNumber->Size = System::Drawing::Size(120, 17);
			this->checkNNumber->TabIndex = 6;
			this->checkNNumber->Text = L"Is N-Number texture";
			this->checkNNumber->UseVisualStyleBackColor = true;
			// 
			// groupBox70
			// 
			this->groupBox70->Controls->Add(this->comboAllowbloom);
			this->groupBox70->Controls->Add(this->checkAllowEmissiveBloom);
			this->groupBox70->Controls->Add(this->checkBloomModulatingByAlpha);
			this->groupBox70->Controls->Add(this->checkNoSpecularBloom);
			this->groupBox70->Controls->Add(this->checkBloomByCopy);
			this->groupBox70->Controls->Add(this->label146);
			this->groupBox70->Controls->Add(this->textAmbientLightScale);
			this->groupBox70->Controls->Add(this->label145);
			this->groupBox70->Controls->Add(this->textSpecularBloomFloor);
			this->groupBox70->Location = System::Drawing::Point(3, 433);
			this->groupBox70->Name = L"groupBox70";
			this->groupBox70->Size = System::Drawing::Size(269, 163);
			this->groupBox70->TabIndex = 49;
			this->groupBox70->TabStop = false;
			this->groupBox70->Text = L"Bloom";
			// 
			// comboAllowbloom
			// 
			this->comboAllowbloom->FormattingEnabled = true;
			this->comboAllowbloom->Items->AddRange(gcnew cli::array< System::Object^  >(3) {L"(default)", L"Bloom off", L"Bloom on"});
			this->comboAllowbloom->Location = System::Drawing::Point(10, 20);
			this->comboAllowbloom->Name = L"comboAllowbloom";
			this->comboAllowbloom->Size = System::Drawing::Size(85, 21);
			this->comboAllowbloom->TabIndex = 9;
			// 
			// checkAllowEmissiveBloom
			// 
			this->checkAllowEmissiveBloom->AutoSize = true;
			this->checkAllowEmissiveBloom->Location = System::Drawing::Point(110, 47);
			this->checkAllowEmissiveBloom->Name = L"checkAllowEmissiveBloom";
			this->checkAllowEmissiveBloom->Size = System::Drawing::Size(98, 17);
			this->checkAllowEmissiveBloom->TabIndex = 8;
			this->checkAllowEmissiveBloom->Text = L"Emissive bloom";
			this->checkAllowEmissiveBloom->UseVisualStyleBackColor = true;
			// 
			// checkBloomModulatingByAlpha
			// 
			this->checkBloomModulatingByAlpha->AutoSize = true;
			this->checkBloomModulatingByAlpha->Location = System::Drawing::Point(10, 70);
			this->checkBloomModulatingByAlpha->Name = L"checkBloomModulatingByAlpha";
			this->checkBloomModulatingByAlpha->Size = System::Drawing::Size(152, 17);
			this->checkBloomModulatingByAlpha->TabIndex = 7;
			this->checkBloomModulatingByAlpha->Text = L"Bloom modulating by alpha";
			this->checkBloomModulatingByAlpha->UseVisualStyleBackColor = true;
			// 
			// checkNoSpecularBloom
			// 
			this->checkNoSpecularBloom->AutoSize = true;
			this->checkNoSpecularBloom->Location = System::Drawing::Point(110, 25);
			this->checkNoSpecularBloom->Name = L"checkNoSpecularBloom";
			this->checkNoSpecularBloom->Size = System::Drawing::Size(114, 17);
			this->checkNoSpecularBloom->TabIndex = 6;
			this->checkNoSpecularBloom->Text = L"No specular bloom";
			this->checkNoSpecularBloom->UseVisualStyleBackColor = true;
			// 
			// checkBloomByCopy
			// 
			this->checkBloomByCopy->AutoSize = true;
			this->checkBloomByCopy->Location = System::Drawing::Point(10, 47);
			this->checkBloomByCopy->Name = L"checkBloomByCopy";
			this->checkBloomByCopy->Size = System::Drawing::Size(95, 17);
			this->checkBloomByCopy->TabIndex = 5;
			this->checkBloomByCopy->Text = L"Bloom by copy";
			this->checkBloomByCopy->UseVisualStyleBackColor = true;
			// 
			// label146
			// 
			this->label146->AutoSize = true;
			this->label146->Location = System::Drawing::Point(53, 103);
			this->label146->Name = L"label146";
			this->label146->Size = System::Drawing::Size(98, 13);
			this->label146->TabIndex = 3;
			this->label146->Text = L"Ambient light scale:";
			// 
			// textAmbientLightScale
			// 
			this->textAmbientLightScale->Location = System::Drawing::Point(154, 99);
			this->textAmbientLightScale->Name = L"textAmbientLightScale";
			this->textAmbientLightScale->Size = System::Drawing::Size(51, 20);
			this->textAmbientLightScale->TabIndex = 2;
			// 
			// label145
			// 
			this->label145->AutoSize = true;
			this->label145->Location = System::Drawing::Point(42, 133);
			this->label145->Name = L"label145";
			this->label145->Size = System::Drawing::Size(106, 13);
			this->label145->TabIndex = 1;
			this->label145->Text = L"Specular bloom floor:";
			// 
			// textSpecularBloomFloor
			// 
			this->textSpecularBloomFloor->Location = System::Drawing::Point(154, 130);
			this->textSpecularBloomFloor->Name = L"textSpecularBloomFloor";
			this->textSpecularBloomFloor->Size = System::Drawing::Size(51, 20);
			this->textSpecularBloomFloor->TabIndex = 0;
			// 
			// button9
			// 
			this->button9->Location = System::Drawing::Point(523, 568);
			this->button9->Name = L"button9";
			this->button9->Size = System::Drawing::Size(103, 28);
			this->button9->TabIndex = 47;
			this->button9->Text = L"OK";
			this->button9->UseVisualStyleBackColor = true;
			this->button9->Click += gcnew System::EventHandler(this, &Form1::button9_Click);
			// 
			// button8
			// 
			this->button8->Location = System::Drawing::Point(632, 568);
			this->button8->Name = L"button8";
			this->button8->Size = System::Drawing::Size(103, 28);
			this->button8->TabIndex = 48;
			this->button8->Text = L"Cancel";
			this->button8->UseVisualStyleBackColor = true;
			this->button8->Click += gcnew System::EventHandler(this, &Form1::button8_Click);
			// 
			// tabControl1
			// 
			this->tabControl1->Controls->Add(this->tabPage1);
			this->tabControl1->Controls->Add(this->tabPage3);
			this->tabControl1->Controls->Add(this->tabPage4);
			this->tabControl1->Controls->Add(this->tabPage5);
			this->tabControl1->Controls->Add(this->tabPage6);
			this->tabControl1->Controls->Add(this->tabPage8);
			this->tabControl1->Controls->Add(this->tabPage7);
			this->tabControl1->Controls->Add(this->tabPage12);
			this->tabControl1->Controls->Add(this->tabPage9);
			this->tabControl1->Controls->Add(this->tabPage10);
			this->tabControl1->Controls->Add(this->tabPage2);
			this->tabControl1->Location = System::Drawing::Point(11, 26);
			this->tabControl1->Name = L"tabControl1";
			this->tabControl1->SelectedIndex = 0;
			this->tabControl1->Size = System::Drawing::Size(966, 641);
			this->tabControl1->TabIndex = 40;
			this->tabControl1->Validating += gcnew System::ComponentModel::CancelEventHandler(this, &Form1::tabControl1_Validating);
			this->tabControl1->Deselecting += gcnew System::Windows::Forms::TabControlCancelEventHandler(this, &Form1::tabControl1_Deselecting);
			this->tabControl1->SelectedIndexChanged += gcnew System::EventHandler(this, &Form1::tabControl1_SelectedIndexChanged);
			// 
			// tabPage1
			// 
			this->tabPage1->Controls->Add(this->panelMaterialList);
			this->tabPage1->Controls->Add(this->panelMaterialEdit);
			this->tabPage1->Location = System::Drawing::Point(4, 22);
			this->tabPage1->Name = L"tabPage1";
			this->tabPage1->Padding = System::Windows::Forms::Padding(3);
			this->tabPage1->Size = System::Drawing::Size(958, 615);
			this->tabPage1->TabIndex = 0;
			this->tabPage1->Text = L"Material Tweaks";
			this->tabPage1->UseVisualStyleBackColor = true;
			// 
			// panelMaterialList
			// 
			this->panelMaterialList->Controls->Add(this->groupBox13);
			this->panelMaterialList->Location = System::Drawing::Point(4, 6);
			this->panelMaterialList->Name = L"panelMaterialList";
			this->panelMaterialList->Size = System::Drawing::Size(204, 606);
			this->panelMaterialList->TabIndex = 38;
			// 
			// tabPage3
			// 
			this->tabPage3->Controls->Add(this->panelCameraEdit);
			this->tabPage3->Controls->Add(this->panelCameraList);
			this->tabPage3->Location = System::Drawing::Point(4, 22);
			this->tabPage3->Name = L"tabPage3";
			this->tabPage3->Size = System::Drawing::Size(958, 615);
			this->tabPage3->TabIndex = 2;
			this->tabPage3->Text = L"Exterior Cameras";
			this->tabPage3->UseVisualStyleBackColor = true;
			// 
			// panelCameraEdit
			// 
			this->panelCameraEdit->Controls->Add(this->groupBox37);
			this->panelCameraEdit->Controls->Add(this->groupBox36);
			this->panelCameraEdit->Controls->Add(this->groupBox35);
			this->panelCameraEdit->Controls->Add(this->groupBox34);
			this->panelCameraEdit->Controls->Add(this->groupBox33);
			this->panelCameraEdit->Controls->Add(this->groupBox32);
			this->panelCameraEdit->Controls->Add(this->groupBox31);
			this->panelCameraEdit->Controls->Add(this->groupBox30);
			this->panelCameraEdit->Controls->Add(this->button34);
			this->panelCameraEdit->Controls->Add(this->button36);
			this->panelCameraEdit->Location = System::Drawing::Point(211, 8);
			this->panelCameraEdit->Name = L"panelCameraEdit";
			this->panelCameraEdit->Size = System::Drawing::Size(747, 604);
			this->panelCameraEdit->TabIndex = 40;
			// 
			// groupBox37
			// 
			this->groupBox37->Controls->Add(this->checkTransition);
			this->groupBox37->Controls->Add(this->checkShow2dPanel);
			this->groupBox37->Controls->Add(this->checkShowweather);
			this->groupBox37->Controls->Add(this->checkShowlensflare);
			this->groupBox37->Controls->Add(this->checkCyclehidden);
			this->groupBox37->Controls->Add(this->checkMomentumeffect);
			this->groupBox37->Controls->Add(this->label62);
			this->groupBox37->Controls->Add(this->comboShowaxis);
			this->groupBox37->Controls->Add(this->comboClipmode);
			this->groupBox37->Controls->Add(this->comboHotkey);
			this->groupBox37->Controls->Add(this->label61);
			this->groupBox37->Controls->Add(this->label43);
			this->groupBox37->Location = System::Drawing::Point(305, 160);
			this->groupBox37->Name = L"groupBox37";
			this->groupBox37->Size = System::Drawing::Size(428, 135);
			this->groupBox37->TabIndex = 116;
			this->groupBox37->TabStop = false;
			this->groupBox37->Text = L"General options";
			// 
			// checkTransition
			// 
			this->checkTransition->AutoSize = true;
			this->checkTransition->Location = System::Drawing::Point(16, 49);
			this->checkTransition->Name = L"checkTransition";
			this->checkTransition->Size = System::Drawing::Size(107, 17);
			this->checkTransition->TabIndex = 103;
			this->checkTransition->Text = L"Smooth transition";
			this->checkTransition->UseVisualStyleBackColor = true;
			// 
			// checkShow2dPanel
			// 
			this->checkShow2dPanel->AutoSize = true;
			this->checkShow2dPanel->Location = System::Drawing::Point(16, 24);
			this->checkShow2dPanel->Name = L"checkShow2dPanel";
			this->checkShow2dPanel->Size = System::Drawing::Size(117, 17);
			this->checkShow2dPanel->TabIndex = 54;
			this->checkShow2dPanel->Text = L"Show the 2D panel";
			this->checkShow2dPanel->UseVisualStyleBackColor = true;
			// 
			// checkShowweather
			// 
			this->checkShowweather->AutoSize = true;
			this->checkShowweather->Location = System::Drawing::Point(151, 24);
			this->checkShowweather->Name = L"checkShowweather";
			this->checkShowweather->Size = System::Drawing::Size(129, 17);
			this->checkShowweather->TabIndex = 69;
			this->checkShowweather->Text = L"Show weather effects";
			this->checkShowweather->UseVisualStyleBackColor = true;
			// 
			// checkShowlensflare
			// 
			this->checkShowlensflare->AutoSize = true;
			this->checkShowlensflare->Location = System::Drawing::Point(293, 24);
			this->checkShowlensflare->Name = L"checkShowlensflare";
			this->checkShowlensflare->Size = System::Drawing::Size(98, 17);
			this->checkShowlensflare->TabIndex = 91;
			this->checkShowlensflare->Text = L"Show lens flare";
			this->checkShowlensflare->UseVisualStyleBackColor = true;
			// 
			// checkCyclehidden
			// 
			this->checkCyclehidden->AutoSize = true;
			this->checkCyclehidden->Location = System::Drawing::Point(293, 49);
			this->checkCyclehidden->Name = L"checkCyclehidden";
			this->checkCyclehidden->Size = System::Drawing::Size(120, 17);
			this->checkCyclehidden->TabIndex = 113;
			this->checkCyclehidden->Text = L"Hide in view cycling";
			this->checkCyclehidden->UseVisualStyleBackColor = true;
			// 
			// checkMomentumeffect
			// 
			this->checkMomentumeffect->AutoSize = true;
			this->checkMomentumeffect->Location = System::Drawing::Point(151, 49);
			this->checkMomentumeffect->Name = L"checkMomentumeffect";
			this->checkMomentumeffect->Size = System::Drawing::Size(113, 17);
			this->checkMomentumeffect->TabIndex = 92;
			this->checkMomentumeffect->Text = L"Momentum effects";
			this->checkMomentumeffect->UseVisualStyleBackColor = true;
			// 
			// label62
			// 
			this->label62->AutoSize = true;
			this->label62->Location = System::Drawing::Point(18, 108);
			this->label62->Name = L"label62";
			this->label62->Size = System::Drawing::Size(56, 13);
			this->label62->TabIndex = 105;
			this->label62->Text = L"Clip mode:";
			this->label62->Click += gcnew System::EventHandler(this, &Form1::label62_Click);
			// 
			// comboShowaxis
			// 
			this->comboShowaxis->FormattingEnabled = true;
			this->comboShowaxis->Location = System::Drawing::Point(293, 77);
			this->comboShowaxis->Name = L"comboShowaxis";
			this->comboShowaxis->Size = System::Drawing::Size(120, 21);
			this->comboShowaxis->TabIndex = 63;
			// 
			// comboClipmode
			// 
			this->comboClipmode->FormattingEnabled = true;
			this->comboClipmode->Location = System::Drawing::Point(80, 105);
			this->comboClipmode->Name = L"comboClipmode";
			this->comboClipmode->Size = System::Drawing::Size(93, 21);
			this->comboClipmode->TabIndex = 104;
			this->comboClipmode->SelectedIndexChanged += gcnew System::EventHandler(this, &Form1::comboClipmode_SelectedIndexChanged);
			// 
			// comboHotkey
			// 
			this->comboHotkey->FormattingEnabled = true;
			this->comboHotkey->Location = System::Drawing::Point(80, 76);
			this->comboHotkey->Name = L"comboHotkey";
			this->comboHotkey->Size = System::Drawing::Size(93, 21);
			this->comboHotkey->TabIndex = 101;
			// 
			// label61
			// 
			this->label61->AutoSize = true;
			this->label61->Location = System::Drawing::Point(24, 80);
			this->label61->Name = L"label61";
			this->label61->Size = System::Drawing::Size(50, 13);
			this->label61->TabIndex = 102;
			this->label61->Text = L"Hot key: ";
			// 
			// label43
			// 
			this->label43->AutoSize = true;
			this->label43->Location = System::Drawing::Point(186, 80);
			this->label43->Name = L"label43";
			this->label43->Size = System::Drawing::Size(101, 13);
			this->label43->TabIndex = 64;
			this->label43->Text = L"Show axis indicator:";
			// 
			// groupBox36
			// 
			this->groupBox36->Controls->Add(this->checkAllowzoom);
			this->groupBox36->Controls->Add(this->label44);
			this->groupBox36->Controls->Add(this->textInitialzoom);
			this->groupBox36->Controls->Add(this->label45);
			this->groupBox36->Controls->Add(this->textSmoothzoomtime);
			this->groupBox36->Controls->Add(this->checkXyzadjust);
			this->groupBox36->Controls->Add(this->label54);
			this->groupBox36->Controls->Add(this->textAdjustrate);
			this->groupBox36->Controls->Add(this->label55);
			this->groupBox36->Controls->Add(this->textXyzAccel);
			this->groupBox36->Controls->Add(this->checkAllowpbhadjust);
			this->groupBox36->Controls->Add(this->label57);
			this->groupBox36->Controls->Add(this->textZoompanscalar);
			this->groupBox36->Controls->Add(this->textPanaccel);
			this->groupBox36->Controls->Add(this->label58);
			this->groupBox36->Controls->Add(this->label60);
			this->groupBox36->Controls->Add(this->textPitchpanrate);
			this->groupBox36->Controls->Add(this->textHeadingpanrate);
			this->groupBox36->Controls->Add(this->label59);
			this->groupBox36->Location = System::Drawing::Point(307, 298);
			this->groupBox36->Name = L"groupBox36";
			this->groupBox36->Size = System::Drawing::Size(428, 170);
			this->groupBox36->TabIndex = 115;
			this->groupBox36->TabStop = false;
			this->groupBox36->Text = L"User adjustments";
			// 
			// checkAllowzoom
			// 
			this->checkAllowzoom->AutoSize = true;
			this->checkAllowzoom->Location = System::Drawing::Point(14, 18);
			this->checkAllowzoom->Name = L"checkAllowzoom";
			this->checkAllowzoom->Size = System::Drawing::Size(81, 17);
			this->checkAllowzoom->TabIndex = 65;
			this->checkAllowzoom->Text = L"Allow Zoom";
			this->checkAllowzoom->UseVisualStyleBackColor = true;
			this->checkAllowzoom->CheckedChanged += gcnew System::EventHandler(this, &Form1::checkAllowzoom_CheckedChanged);
			// 
			// label44
			// 
			this->label44->AutoSize = true;
			this->label44->Location = System::Drawing::Point(19, 40);
			this->label44->Name = L"label44";
			this->label44->Size = System::Drawing::Size(62, 13);
			this->label44->TabIndex = 54;
			this->label44->Text = L"Initial zoom:";
			// 
			// textInitialzoom
			// 
			this->textInitialzoom->Location = System::Drawing::Point(83, 37);
			this->textInitialzoom->Name = L"textInitialzoom";
			this->textInitialzoom->Size = System::Drawing::Size(42, 20);
			this->textInitialzoom->TabIndex = 66;
			// 
			// label45
			// 
			this->label45->AutoSize = true;
			this->label45->Location = System::Drawing::Point(131, 40);
			this->label45->Name = L"label45";
			this->label45->Size = System::Drawing::Size(96, 13);
			this->label45->TabIndex = 67;
			this->label45->Text = L"Smooth zoom time:";
			// 
			// textSmoothzoomtime
			// 
			this->textSmoothzoomtime->Location = System::Drawing::Point(228, 37);
			this->textSmoothzoomtime->Name = L"textSmoothzoomtime";
			this->textSmoothzoomtime->Size = System::Drawing::Size(42, 20);
			this->textSmoothzoomtime->TabIndex = 68;
			// 
			// checkXyzadjust
			// 
			this->checkXyzadjust->AutoSize = true;
			this->checkXyzadjust->Location = System::Drawing::Point(14, 66);
			this->checkXyzadjust->Name = L"checkXyzadjust";
			this->checkXyzadjust->Size = System::Drawing::Size(121, 17);
			this->checkXyzadjust->TabIndex = 85;
			this->checkXyzadjust->Text = L"Allow position adjust";
			this->checkXyzadjust->UseVisualStyleBackColor = true;
			this->checkXyzadjust->CheckedChanged += gcnew System::EventHandler(this, &Form1::checkXyzadjust_CheckedChanged);
			// 
			// label54
			// 
			this->label54->AutoSize = true;
			this->label54->Location = System::Drawing::Point(11, 90);
			this->label54->Name = L"label54";
			this->label54->Size = System::Drawing::Size(71, 13);
			this->label54->TabIndex = 86;
			this->label54->Text = L"Adjust speed:";
			// 
			// textAdjustrate
			// 
			this->textAdjustrate->Location = System::Drawing::Point(83, 87);
			this->textAdjustrate->Name = L"textAdjustrate";
			this->textAdjustrate->Size = System::Drawing::Size(42, 20);
			this->textAdjustrate->TabIndex = 87;
			// 
			// label55
			// 
			this->label55->AutoSize = true;
			this->label55->Location = System::Drawing::Point(159, 90);
			this->label55->Name = L"label55";
			this->label55->Size = System::Drawing::Size(68, 13);
			this->label55->TabIndex = 88;
			this->label55->Text = L"Adjust accel:";
			this->label55->Click += gcnew System::EventHandler(this, &Form1::label55_Click);
			// 
			// textXyzAccel
			// 
			this->textXyzAccel->Location = System::Drawing::Point(228, 87);
			this->textXyzAccel->Name = L"textXyzAccel";
			this->textXyzAccel->Size = System::Drawing::Size(42, 20);
			this->textXyzAccel->TabIndex = 89;
			// 
			// checkAllowpbhadjust
			// 
			this->checkAllowpbhadjust->AutoSize = true;
			this->checkAllowpbhadjust->Location = System::Drawing::Point(14, 118);
			this->checkAllowpbhadjust->Name = L"checkAllowpbhadjust";
			this->checkAllowpbhadjust->Size = System::Drawing::Size(120, 17);
			this->checkAllowpbhadjust->TabIndex = 90;
			this->checkAllowpbhadjust->Text = L"Allow rotation adjust";
			this->checkAllowpbhadjust->UseVisualStyleBackColor = true;
			this->checkAllowpbhadjust->CheckedChanged += gcnew System::EventHandler(this, &Form1::checkAllowpbhadjust_CheckedChanged);
			// 
			// label57
			// 
			this->label57->AutoSize = true;
			this->label57->Location = System::Drawing::Point(277, 40);
			this->label57->Name = L"label57";
			this->label57->Size = System::Drawing::Size(92, 13);
			this->label57->TabIndex = 93;
			this->label57->Text = L"Zoom/Pan scalar:";
			// 
			// textZoompanscalar
			// 
			this->textZoompanscalar->Location = System::Drawing::Point(369, 37);
			this->textZoompanscalar->Name = L"textZoompanscalar";
			this->textZoompanscalar->Size = System::Drawing::Size(42, 20);
			this->textZoompanscalar->TabIndex = 94;
			// 
			// textPanaccel
			// 
			this->textPanaccel->Location = System::Drawing::Point(369, 140);
			this->textPanaccel->Name = L"textPanaccel";
			this->textPanaccel->Size = System::Drawing::Size(42, 20);
			this->textPanaccel->TabIndex = 100;
			// 
			// label58
			// 
			this->label58->AutoSize = true;
			this->label58->Location = System::Drawing::Point(22, 143);
			this->label58->Name = L"label58";
			this->label58->Size = System::Drawing::Size(55, 13);
			this->label58->TabIndex = 95;
			this->label58->Text = L"Pitch rate:";
			// 
			// label60
			// 
			this->label60->AutoSize = true;
			this->label60->Location = System::Drawing::Point(308, 143);
			this->label60->Name = L"label60";
			this->label60->Size = System::Drawing::Size(58, 13);
			this->label60->TabIndex = 99;
			this->label60->Text = L"Pan accel:";
			// 
			// textPitchpanrate
			// 
			this->textPitchpanrate->Location = System::Drawing::Point(83, 140);
			this->textPitchpanrate->Name = L"textPitchpanrate";
			this->textPitchpanrate->Size = System::Drawing::Size(42, 20);
			this->textPitchpanrate->TabIndex = 96;
			// 
			// textHeadingpanrate
			// 
			this->textHeadingpanrate->Location = System::Drawing::Point(228, 140);
			this->textHeadingpanrate->Name = L"textHeadingpanrate";
			this->textHeadingpanrate->Size = System::Drawing::Size(42, 20);
			this->textHeadingpanrate->TabIndex = 98;
			// 
			// label59
			// 
			this->label59->AutoSize = true;
			this->label59->Location = System::Drawing::Point(151, 143);
			this->label59->Name = L"label59";
			this->label59->Size = System::Drawing::Size(71, 13);
			this->label59->TabIndex = 97;
			this->label59->Text = L"Heading rate:";
			// 
			// groupBox35
			// 
			this->groupBox35->Controls->Add(this->comboSnapPbhAdjust);
			this->groupBox35->Controls->Add(this->label40);
			this->groupBox35->Controls->Add(this->comboPanPbhAdjust);
			this->groupBox35->Controls->Add(this->label41);
			this->groupBox35->Controls->Add(this->checkSnapPbhReturn);
			this->groupBox35->Controls->Add(this->checkPanPbhReturn);
			this->groupBox35->Controls->Add(this->comboTrack);
			this->groupBox35->Controls->Add(this->label42);
			this->groupBox35->Location = System::Drawing::Point(6, 263);
			this->groupBox35->Name = L"groupBox35";
			this->groupBox35->Size = System::Drawing::Size(290, 155);
			this->groupBox35->TabIndex = 114;
			this->groupBox35->TabStop = false;
			this->groupBox35->Text = L"Snap / Pan / Track";
			// 
			// comboSnapPbhAdjust
			// 
			this->comboSnapPbhAdjust->FormattingEnabled = true;
			this->comboSnapPbhAdjust->Location = System::Drawing::Point(117, 19);
			this->comboSnapPbhAdjust->Name = L"comboSnapPbhAdjust";
			this->comboSnapPbhAdjust->Size = System::Drawing::Size(144, 21);
			this->comboSnapPbhAdjust->TabIndex = 55;
			// 
			// label40
			// 
			this->label40->AutoSize = true;
			this->label40->Location = System::Drawing::Point(20, 22);
			this->label40->Name = L"label40";
			this->label40->Size = System::Drawing::Size(91, 13);
			this->label40->TabIndex = 56;
			this->label40->Text = L"Snap PBH adjust:";
			// 
			// comboPanPbhAdjust
			// 
			this->comboPanPbhAdjust->FormattingEnabled = true;
			this->comboPanPbhAdjust->Location = System::Drawing::Point(117, 71);
			this->comboPanPbhAdjust->Name = L"comboPanPbhAdjust";
			this->comboPanPbhAdjust->Size = System::Drawing::Size(144, 21);
			this->comboPanPbhAdjust->TabIndex = 57;
			// 
			// label41
			// 
			this->label41->AutoSize = true;
			this->label41->Location = System::Drawing::Point(26, 74);
			this->label41->Name = L"label41";
			this->label41->Size = System::Drawing::Size(85, 13);
			this->label41->TabIndex = 58;
			this->label41->Text = L"Pan PBH adjust:";
			// 
			// checkSnapPbhReturn
			// 
			this->checkSnapPbhReturn->AutoSize = true;
			this->checkSnapPbhReturn->CheckAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->checkSnapPbhReturn->Location = System::Drawing::Point(148, 42);
			this->checkSnapPbhReturn->Name = L"checkSnapPbhReturn";
			this->checkSnapPbhReturn->Size = System::Drawing::Size(113, 17);
			this->checkSnapPbhReturn->TabIndex = 59;
			this->checkSnapPbhReturn->Text = L"Returns after snap";
			this->checkSnapPbhReturn->UseVisualStyleBackColor = true;
			// 
			// checkPanPbhReturn
			// 
			this->checkPanPbhReturn->AutoSize = true;
			this->checkPanPbhReturn->CheckAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->checkPanPbhReturn->Location = System::Drawing::Point(153, 94);
			this->checkPanPbhReturn->Name = L"checkPanPbhReturn";
			this->checkPanPbhReturn->Size = System::Drawing::Size(108, 17);
			this->checkPanPbhReturn->TabIndex = 60;
			this->checkPanPbhReturn->Text = L"Returns after pan";
			this->checkPanPbhReturn->UseVisualStyleBackColor = true;
			// 
			// comboTrack
			// 
			this->comboTrack->FormattingEnabled = true;
			this->comboTrack->Location = System::Drawing::Point(117, 121);
			this->comboTrack->Name = L"comboTrack";
			this->comboTrack->Size = System::Drawing::Size(144, 21);
			this->comboTrack->TabIndex = 61;
			// 
			// label42
			// 
			this->label42->AutoSize = true;
			this->label42->Location = System::Drawing::Point(44, 124);
			this->label42->Name = L"label42";
			this->label42->Size = System::Drawing::Size(67, 13);
			this->label42->TabIndex = 62;
			this->label42->Text = L"Track mode:";
			// 
			// groupBox34
			// 
			this->groupBox34->Controls->Add(this->textFixedlatitude);
			this->groupBox34->Controls->Add(this->textFixedlongitude);
			this->groupBox34->Controls->Add(this->label72);
			this->groupBox34->Controls->Add(this->label74);
			this->groupBox34->Controls->Add(this->textFixedaltitude);
			this->groupBox34->Controls->Add(this->label76);
			this->groupBox34->Location = System::Drawing::Point(305, 98);
			this->groupBox34->Name = L"groupBox34";
			this->groupBox34->Size = System::Drawing::Size(428, 60);
			this->groupBox34->TabIndex = 85;
			this->groupBox34->TabStop = false;
			this->groupBox34->Text = L"Fixed position";
			// 
			// textFixedlatitude
			// 
			this->textFixedlatitude->Location = System::Drawing::Point(64, 24);
			this->textFixedlatitude->Name = L"textFixedlatitude";
			this->textFixedlatitude->Size = System::Drawing::Size(70, 20);
			this->textFixedlatitude->TabIndex = 70;
			// 
			// textFixedlongitude
			// 
			this->textFixedlongitude->Location = System::Drawing::Point(207, 24);
			this->textFixedlongitude->Name = L"textFixedlongitude";
			this->textFixedlongitude->Size = System::Drawing::Size(70, 20);
			this->textFixedlongitude->TabIndex = 71;
			// 
			// label72
			// 
			this->label72->AutoSize = true;
			this->label72->Location = System::Drawing::Point(13, 28);
			this->label72->Name = L"label72";
			this->label72->Size = System::Drawing::Size(48, 13);
			this->label72->TabIndex = 72;
			this->label72->Text = L"Latitude:";
			// 
			// label74
			// 
			this->label74->AutoSize = true;
			this->label74->Location = System::Drawing::Point(144, 27);
			this->label74->Name = L"label74";
			this->label74->Size = System::Drawing::Size(57, 13);
			this->label74->TabIndex = 73;
			this->label74->Text = L"Longitude:";
			// 
			// textFixedaltitude
			// 
			this->textFixedaltitude->Location = System::Drawing::Point(334, 25);
			this->textFixedaltitude->Name = L"textFixedaltitude";
			this->textFixedaltitude->Size = System::Drawing::Size(70, 20);
			this->textFixedaltitude->TabIndex = 74;
			// 
			// label76
			// 
			this->label76->AutoSize = true;
			this->label76->Location = System::Drawing::Point(283, 28);
			this->label76->Name = L"label76";
			this->label76->Size = System::Drawing::Size(45, 13);
			this->label76->TabIndex = 75;
			this->label76->Text = L"Altitude:";
			// 
			// groupBox33
			// 
			this->groupBox33->Controls->Add(this->checkInstancebased);
			this->groupBox33->Controls->Add(this->comboTargetcategory);
			this->groupBox33->Controls->Add(this->label67);
			this->groupBox33->Controls->Add(this->label68);
			this->groupBox33->Controls->Add(this->textCycleradius);
			this->groupBox33->Location = System::Drawing::Point(6, 421);
			this->groupBox33->Name = L"groupBox33";
			this->groupBox33->Size = System::Drawing::Size(290, 93);
			this->groupBox33->TabIndex = 112;
			this->groupBox33->TabStop = false;
			this->groupBox33->Text = L"Instance Based";
			// 
			// checkInstancebased
			// 
			this->checkInstancebased->AutoSize = true;
			this->checkInstancebased->Location = System::Drawing::Point(15, 18);
			this->checkInstancebased->Name = L"checkInstancebased";
			this->checkInstancebased->Size = System::Drawing::Size(169, 17);
			this->checkInstancebased->TabIndex = 107;
			this->checkInstancebased->Text = L"This camera is instance based";
			this->checkInstancebased->UseVisualStyleBackColor = true;
			this->checkInstancebased->CheckedChanged += gcnew System::EventHandler(this, &Form1::checkInstancebased_CheckedChanged);
			// 
			// comboTargetcategory
			// 
			this->comboTargetcategory->FormattingEnabled = true;
			this->comboTargetcategory->Location = System::Drawing::Point(158, 65);
			this->comboTargetcategory->Name = L"comboTargetcategory";
			this->comboTargetcategory->Size = System::Drawing::Size(108, 21);
			this->comboTargetcategory->TabIndex = 111;
			// 
			// label67
			// 
			this->label67->AutoSize = true;
			this->label67->Location = System::Drawing::Point(34, 42);
			this->label67->Name = L"label67";
			this->label67->Size = System::Drawing::Size(177, 13);
			this->label67->TabIndex = 108;
			this->label67->Text = L"Skip in cycle beyond radius of (NM):";
			// 
			// label68
			// 
			this->label68->AutoSize = true;
			this->label68->Location = System::Drawing::Point(67, 68);
			this->label68->Name = L"label68";
			this->label68->Size = System::Drawing::Size(85, 13);
			this->label68->TabIndex = 110;
			this->label68->Text = L"Target category:";
			// 
			// textCycleradius
			// 
			this->textCycleradius->Location = System::Drawing::Point(217, 39);
			this->textCycleradius->Name = L"textCycleradius";
			this->textCycleradius->Size = System::Drawing::Size(49, 20);
			this->textCycleradius->TabIndex = 109;
			// 
			// groupBox32
			// 
			this->groupBox32->Controls->Add(this->textChasetime);
			this->groupBox32->Controls->Add(this->label66);
			this->groupBox32->Controls->Add(this->textChasealtitude);
			this->groupBox32->Controls->Add(this->label65);
			this->groupBox32->Controls->Add(this->textChaseheading);
			this->groupBox32->Controls->Add(this->label64);
			this->groupBox32->Controls->Add(this->textChasedistance);
			this->groupBox32->Controls->Add(this->label63);
			this->groupBox32->Location = System::Drawing::Point(6, 131);
			this->groupBox32->Name = L"groupBox32";
			this->groupBox32->Size = System::Drawing::Size(290, 129);
			this->groupBox32->TabIndex = 106;
			this->groupBox32->TabStop = false;
			this->groupBox32->Text = L"Chase parameters";
			// 
			// textChasetime
			// 
			this->textChasetime->Location = System::Drawing::Point(117, 98);
			this->textChasetime->Name = L"textChasetime";
			this->textChasetime->Size = System::Drawing::Size(149, 20);
			this->textChasetime->TabIndex = 114;
			// 
			// label66
			// 
			this->label66->AutoSize = true;
			this->label66->Location = System::Drawing::Point(19, 101);
			this->label66->Name = L"label66";
			this->label66->Size = System::Drawing::Size(92, 13);
			this->label66->TabIndex = 113;
			this->label66->Text = L"Time before reset:";
			// 
			// textChasealtitude
			// 
			this->textChasealtitude->Location = System::Drawing::Point(117, 72);
			this->textChasealtitude->Name = L"textChasealtitude";
			this->textChasealtitude->Size = System::Drawing::Size(149, 20);
			this->textChasealtitude->TabIndex = 112;
			// 
			// label65
			// 
			this->label65->AutoSize = true;
			this->label65->Location = System::Drawing::Point(39, 75);
			this->label65->Name = L"label65";
			this->label65->Size = System::Drawing::Size(72, 13);
			this->label65->TabIndex = 111;
			this->label65->Text = L"Altitude (feet):";
			// 
			// textChaseheading
			// 
			this->textChaseheading->Location = System::Drawing::Point(117, 46);
			this->textChaseheading->Name = L"textChaseheading";
			this->textChaseheading->Size = System::Drawing::Size(149, 20);
			this->textChaseheading->TabIndex = 110;
			// 
			// label64
			// 
			this->label64->AutoSize = true;
			this->label64->Location = System::Drawing::Point(36, 49);
			this->label64->Name = L"label64";
			this->label64->Size = System::Drawing::Size(75, 13);
			this->label64->TabIndex = 109;
			this->label64->Text = L"Initial heading:";
			// 
			// textChasedistance
			// 
			this->textChasedistance->Location = System::Drawing::Point(117, 20);
			this->textChasedistance->Name = L"textChasedistance";
			this->textChasedistance->Size = System::Drawing::Size(149, 20);
			this->textChasedistance->TabIndex = 108;
			// 
			// label63
			// 
			this->label63->AutoSize = true;
			this->label63->Location = System::Drawing::Point(19, 23);
			this->label63->Name = L"label63";
			this->label63->Size = System::Drawing::Size(92, 13);
			this->label63->TabIndex = 107;
			this->label63->Text = L"Distance (meters):";
			this->label63->Click += gcnew System::EventHandler(this, &Form1::label63_Click);
			// 
			// groupBox31
			// 
			this->groupBox31->Controls->Add(this->label49);
			this->groupBox31->Controls->Add(this->label50);
			this->groupBox31->Controls->Add(this->textCamposX);
			this->groupBox31->Controls->Add(this->label51);
			this->groupBox31->Controls->Add(this->textCamposY);
			this->groupBox31->Controls->Add(this->textCamrotH);
			this->groupBox31->Controls->Add(this->label46);
			this->groupBox31->Controls->Add(this->label52);
			this->groupBox31->Controls->Add(this->label47);
			this->groupBox31->Controls->Add(this->label53);
			this->groupBox31->Controls->Add(this->textCamposZ);
			this->groupBox31->Controls->Add(this->textCamrotB);
			this->groupBox31->Controls->Add(this->label48);
			this->groupBox31->Controls->Add(this->textCamrotP);
			this->groupBox31->Location = System::Drawing::Point(305, 2);
			this->groupBox31->Name = L"groupBox31";
			this->groupBox31->Size = System::Drawing::Size(428, 90);
			this->groupBox31->TabIndex = 84;
			this->groupBox31->TabStop = false;
			this->groupBox31->Text = L"Position / Orientation overrides";
			// 
			// label49
			// 
			this->label49->AutoSize = true;
			this->label49->Location = System::Drawing::Point(39, 28);
			this->label49->Name = L"label49";
			this->label49->Size = System::Drawing::Size(88, 13);
			this->label49->TabIndex = 76;
			this->label49->Text = L"Position override:";
			// 
			// label50
			// 
			this->label50->AutoSize = true;
			this->label50->Location = System::Drawing::Point(24, 56);
			this->label50->Name = L"label50";
			this->label50->Size = System::Drawing::Size(103, 13);
			this->label50->TabIndex = 83;
			this->label50->Text = L"View angle override:";
			// 
			// textCamposX
			// 
			this->textCamposX->Location = System::Drawing::Point(170, 24);
			this->textCamposX->Name = L"textCamposX";
			this->textCamposX->Size = System::Drawing::Size(42, 20);
			this->textCamposX->TabIndex = 70;
			// 
			// label51
			// 
			this->label51->AutoSize = true;
			this->label51->Location = System::Drawing::Point(312, 56);
			this->label51->Name = L"label51";
			this->label51->Size = System::Drawing::Size(47, 13);
			this->label51->TabIndex = 82;
			this->label51->Text = L"Heading";
			// 
			// textCamposY
			// 
			this->textCamposY->Location = System::Drawing::Point(262, 25);
			this->textCamposY->Name = L"textCamposY";
			this->textCamposY->Size = System::Drawing::Size(42, 20);
			this->textCamposY->TabIndex = 71;
			// 
			// textCamrotH
			// 
			this->textCamrotH->Location = System::Drawing::Point(362, 53);
			this->textCamrotH->Name = L"textCamrotH";
			this->textCamrotH->Size = System::Drawing::Size(42, 20);
			this->textCamrotH->TabIndex = 81;
			// 
			// label46
			// 
			this->label46->AutoSize = true;
			this->label46->Location = System::Drawing::Point(150, 28);
			this->label46->Name = L"label46";
			this->label46->Size = System::Drawing::Size(14, 13);
			this->label46->TabIndex = 72;
			this->label46->Text = L"X";
			// 
			// label52
			// 
			this->label52->AutoSize = true;
			this->label52->Location = System::Drawing::Point(224, 56);
			this->label52->Name = L"label52";
			this->label52->Size = System::Drawing::Size(32, 13);
			this->label52->TabIndex = 80;
			this->label52->Text = L"Bank";
			// 
			// label47
			// 
			this->label47->AutoSize = true;
			this->label47->Location = System::Drawing::Point(240, 28);
			this->label47->Name = L"label47";
			this->label47->Size = System::Drawing::Size(14, 13);
			this->label47->TabIndex = 73;
			this->label47->Text = L"Y";
			// 
			// label53
			// 
			this->label53->AutoSize = true;
			this->label53->Location = System::Drawing::Point(135, 56);
			this->label53->Name = L"label53";
			this->label53->Size = System::Drawing::Size(31, 13);
			this->label53->TabIndex = 79;
			this->label53->Text = L"Pitch";
			// 
			// textCamposZ
			// 
			this->textCamposZ->Location = System::Drawing::Point(362, 24);
			this->textCamposZ->Name = L"textCamposZ";
			this->textCamposZ->Size = System::Drawing::Size(42, 20);
			this->textCamposZ->TabIndex = 74;
			// 
			// textCamrotB
			// 
			this->textCamrotB->Location = System::Drawing::Point(262, 53);
			this->textCamrotB->Name = L"textCamrotB";
			this->textCamrotB->Size = System::Drawing::Size(42, 20);
			this->textCamrotB->TabIndex = 78;
			// 
			// label48
			// 
			this->label48->AutoSize = true;
			this->label48->Location = System::Drawing::Point(342, 27);
			this->label48->Name = L"label48";
			this->label48->Size = System::Drawing::Size(14, 13);
			this->label48->TabIndex = 75;
			this->label48->Text = L"Z";
			// 
			// textCamrotP
			// 
			this->textCamrotP->Location = System::Drawing::Point(170, 53);
			this->textCamrotP->Name = L"textCamrotP";
			this->textCamrotP->Size = System::Drawing::Size(42, 20);
			this->textCamrotP->TabIndex = 77;
			// 
			// groupBox30
			// 
			this->groupBox30->Controls->Add(this->textCamNumber);
			this->groupBox30->Controls->Add(this->label56);
			this->groupBox30->Controls->Add(this->comboCategory);
			this->groupBox30->Controls->Add(this->textCamTitle);
			this->groupBox30->Controls->Add(this->label38);
			this->groupBox30->Controls->Add(this->label37);
			this->groupBox30->Controls->Add(this->comboCamOrigin);
			this->groupBox30->Controls->Add(this->label39);
			this->groupBox30->Location = System::Drawing::Point(6, 2);
			this->groupBox30->Name = L"groupBox30";
			this->groupBox30->Size = System::Drawing::Size(290, 128);
			this->groupBox30->TabIndex = 49;
			this->groupBox30->TabStop = false;
			this->groupBox30->Text = L"Descriptors";
			// 
			// textCamNumber
			// 
			this->textCamNumber->Location = System::Drawing::Point(198, 16);
			this->textCamNumber->Name = L"textCamNumber";
			this->textCamNumber->Size = System::Drawing::Size(68, 20);
			this->textCamNumber->TabIndex = 94;
			// 
			// label56
			// 
			this->label56->AutoSize = true;
			this->label56->Location = System::Drawing::Point(26, 45);
			this->label56->Name = L"label56";
			this->label56->Size = System::Drawing::Size(52, 13);
			this->label56->TabIndex = 93;
			this->label56->Text = L"Category:";
			// 
			// comboCategory
			// 
			this->comboCategory->FormattingEnabled = true;
			this->comboCategory->Location = System::Drawing::Point(84, 42);
			this->comboCategory->Name = L"comboCategory";
			this->comboCategory->Size = System::Drawing::Size(182, 21);
			this->comboCategory->TabIndex = 92;
			// 
			// textCamTitle
			// 
			this->textCamTitle->Location = System::Drawing::Point(84, 96);
			this->textCamTitle->Name = L"textCamTitle";
			this->textCamTitle->Size = System::Drawing::Size(182, 20);
			this->textCamTitle->TabIndex = 67;
			// 
			// label38
			// 
			this->label38->AutoSize = true;
			this->label38->Location = System::Drawing::Point(108, 19);
			this->label38->Name = L"label38";
			this->label38->Size = System::Drawing::Size(84, 13);
			this->label38->TabIndex = 52;
			this->label38->Text = L"Camera number:";
			// 
			// label37
			// 
			this->label37->AutoSize = true;
			this->label37->Location = System::Drawing::Point(48, 99);
			this->label37->Name = L"label37";
			this->label37->Size = System::Drawing::Size(30, 13);
			this->label37->TabIndex = 50;
			this->label37->Text = L"Title:";
			// 
			// comboCamOrigin
			// 
			this->comboCamOrigin->FormattingEnabled = true;
			this->comboCamOrigin->Location = System::Drawing::Point(84, 69);
			this->comboCamOrigin->Name = L"comboCamOrigin";
			this->comboCamOrigin->Size = System::Drawing::Size(182, 21);
			this->comboCamOrigin->TabIndex = 50;
			// 
			// label39
			// 
			this->label39->AutoSize = true;
			this->label39->Location = System::Drawing::Point(41, 72);
			this->label39->Name = L"label39";
			this->label39->Size = System::Drawing::Size(37, 13);
			this->label39->TabIndex = 53;
			this->label39->Text = L"Origin:";
			// 
			// button34
			// 
			this->button34->Location = System::Drawing::Point(523, 568);
			this->button34->Name = L"button34";
			this->button34->Size = System::Drawing::Size(103, 28);
			this->button34->TabIndex = 47;
			this->button34->Text = L"OK";
			this->button34->UseVisualStyleBackColor = true;
			this->button34->Click += gcnew System::EventHandler(this, &Form1::button34_Click);
			// 
			// button36
			// 
			this->button36->Location = System::Drawing::Point(632, 568);
			this->button36->Name = L"button36";
			this->button36->Size = System::Drawing::Size(103, 28);
			this->button36->TabIndex = 48;
			this->button36->Text = L"Cancel";
			this->button36->UseVisualStyleBackColor = true;
			this->button36->Click += gcnew System::EventHandler(this, &Form1::button36_Click);
			// 
			// panelCameraList
			// 
			this->panelCameraList->Controls->Add(this->groupBox16);
			this->panelCameraList->Location = System::Drawing::Point(4, 6);
			this->panelCameraList->Name = L"panelCameraList";
			this->panelCameraList->Size = System::Drawing::Size(200, 606);
			this->panelCameraList->TabIndex = 39;
			// 
			// groupBox16
			// 
			this->groupBox16->Controls->Add(this->button11);
			this->groupBox16->Controls->Add(this->button12);
			this->groupBox16->Controls->Add(this->button13);
			this->groupBox16->Controls->Add(this->listCameras);
			this->groupBox16->Location = System::Drawing::Point(3, 4);
			this->groupBox16->Name = L"groupBox16";
			this->groupBox16->Size = System::Drawing::Size(195, 594);
			this->groupBox16->TabIndex = 38;
			this->groupBox16->TabStop = false;
			this->groupBox16->Text = L"Cameras defined";
			// 
			// button11
			// 
			this->button11->Location = System::Drawing::Point(14, 21);
			this->button11->Name = L"button11";
			this->button11->Size = System::Drawing::Size(167, 26);
			this->button11->TabIndex = 49;
			this->button11->Text = L"Add a new camera";
			this->button11->UseVisualStyleBackColor = true;
			this->button11->Click += gcnew System::EventHandler(this, &Form1::button11_Click);
			// 
			// button12
			// 
			this->button12->Location = System::Drawing::Point(14, 562);
			this->button12->Name = L"button12";
			this->button12->Size = System::Drawing::Size(79, 26);
			this->button12->TabIndex = 51;
			this->button12->Text = L"Remove";
			this->button12->UseVisualStyleBackColor = true;
			this->button12->Click += gcnew System::EventHandler(this, &Form1::button12_Click);
			// 
			// button13
			// 
			this->button13->Location = System::Drawing::Point(102, 562);
			this->button13->Name = L"button13";
			this->button13->Size = System::Drawing::Size(79, 26);
			this->button13->TabIndex = 52;
			this->button13->Text = L"Edit";
			this->button13->UseVisualStyleBackColor = true;
			this->button13->Click += gcnew System::EventHandler(this, &Form1::button13_Click);
			// 
			// listCameras
			// 
			this->listCameras->ContextMenuStrip = this->contextCamera;
			this->listCameras->FormattingEnabled = true;
			this->listCameras->Location = System::Drawing::Point(14, 58);
			this->listCameras->Name = L"listCameras";
			this->listCameras->Size = System::Drawing::Size(167, 498);
			this->listCameras->TabIndex = 50;
			this->listCameras->MouseDoubleClick += gcnew System::Windows::Forms::MouseEventHandler(this, &Form1::listCameras_MouseDoubleClick);
			this->listCameras->SelectedIndexChanged += gcnew System::EventHandler(this, &Form1::listCameras_SelectedIndexChanged);
			// 
			// contextCamera
			// 
			this->contextCamera->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(4) {this->toolStripMenuItem1, 
				this->toolStripMenuItem2, this->toolStripSeparator4, this->toolStripMenuItem3});
			this->contextCamera->Name = L"contextMaterial";
			this->contextCamera->RenderMode = System::Windows::Forms::ToolStripRenderMode::Professional;
			this->contextCamera->Size = System::Drawing::Size(183, 76);
			// 
			// toolStripMenuItem1
			// 
			this->toolStripMenuItem1->Name = L"toolStripMenuItem1";
			this->toolStripMenuItem1->Size = System::Drawing::Size(182, 22);
			this->toolStripMenuItem1->Text = L"&Edit";
			this->toolStripMenuItem1->Click += gcnew System::EventHandler(this, &Form1::toolStripMenuItem1_Click);
			// 
			// toolStripMenuItem2
			// 
			this->toolStripMenuItem2->Name = L"toolStripMenuItem2";
			this->toolStripMenuItem2->Size = System::Drawing::Size(182, 22);
			this->toolStripMenuItem2->Text = L"&Remove";
			this->toolStripMenuItem2->Click += gcnew System::EventHandler(this, &Form1::toolStripMenuItem2_Click);
			// 
			// toolStripSeparator4
			// 
			this->toolStripSeparator4->Name = L"toolStripSeparator4";
			this->toolStripSeparator4->Size = System::Drawing::Size(179, 6);
			// 
			// toolStripMenuItem3
			// 
			this->toolStripMenuItem3->Name = L"toolStripMenuItem3";
			this->toolStripMenuItem3->Size = System::Drawing::Size(182, 22);
			this->toolStripMenuItem3->Text = L"&New exterior camera";
			this->toolStripMenuItem3->Click += gcnew System::EventHandler(this, &Form1::toolStripMenuItem3_Click);
			// 
			// tabPage4
			// 
			this->tabPage4->Controls->Add(this->panelVCCameraList);
			this->tabPage4->Location = System::Drawing::Point(4, 22);
			this->tabPage4->Name = L"tabPage4";
			this->tabPage4->Size = System::Drawing::Size(958, 615);
			this->tabPage4->TabIndex = 3;
			this->tabPage4->Text = L"VC Cameras";
			this->tabPage4->UseVisualStyleBackColor = true;
			// 
			// panelVCCameraList
			// 
			this->panelVCCameraList->Controls->Add(this->groupBox18);
			this->panelVCCameraList->Location = System::Drawing::Point(4, 6);
			this->panelVCCameraList->Name = L"panelVCCameraList";
			this->panelVCCameraList->Size = System::Drawing::Size(200, 606);
			this->panelVCCameraList->TabIndex = 40;
			// 
			// groupBox18
			// 
			this->groupBox18->Controls->Add(this->button17);
			this->groupBox18->Controls->Add(this->button18);
			this->groupBox18->Controls->Add(this->button19);
			this->groupBox18->Controls->Add(this->listVCCameras);
			this->groupBox18->Location = System::Drawing::Point(3, 4);
			this->groupBox18->Name = L"groupBox18";
			this->groupBox18->Size = System::Drawing::Size(195, 602);
			this->groupBox18->TabIndex = 38;
			this->groupBox18->TabStop = false;
			this->groupBox18->Text = L"VC Cameras defined";
			// 
			// button17
			// 
			this->button17->Location = System::Drawing::Point(14, 21);
			this->button17->Name = L"button17";
			this->button17->Size = System::Drawing::Size(167, 26);
			this->button17->TabIndex = 49;
			this->button17->Text = L"Add a new VC camera";
			this->button17->UseVisualStyleBackColor = true;
			this->button17->Click += gcnew System::EventHandler(this, &Form1::button17_Click);
			// 
			// button18
			// 
			this->button18->Location = System::Drawing::Point(14, 562);
			this->button18->Name = L"button18";
			this->button18->Size = System::Drawing::Size(79, 26);
			this->button18->TabIndex = 51;
			this->button18->Text = L"Remove";
			this->button18->UseVisualStyleBackColor = true;
			this->button18->Click += gcnew System::EventHandler(this, &Form1::button18_Click);
			// 
			// button19
			// 
			this->button19->Location = System::Drawing::Point(102, 562);
			this->button19->Name = L"button19";
			this->button19->Size = System::Drawing::Size(79, 26);
			this->button19->TabIndex = 52;
			this->button19->Text = L"Edit";
			this->button19->UseVisualStyleBackColor = true;
			this->button19->Click += gcnew System::EventHandler(this, &Form1::button19_Click);
			// 
			// listVCCameras
			// 
			this->listVCCameras->ContextMenuStrip = this->contextVCCamera;
			this->listVCCameras->FormattingEnabled = true;
			this->listVCCameras->Location = System::Drawing::Point(14, 58);
			this->listVCCameras->Name = L"listVCCameras";
			this->listVCCameras->Size = System::Drawing::Size(167, 498);
			this->listVCCameras->TabIndex = 50;
			this->listVCCameras->MouseDoubleClick += gcnew System::Windows::Forms::MouseEventHandler(this, &Form1::listVCCameras_MouseDoubleClick);
			this->listVCCameras->SelectedIndexChanged += gcnew System::EventHandler(this, &Form1::listVCCameras_SelectedIndexChanged);
			// 
			// contextVCCamera
			// 
			this->contextVCCamera->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(4) {this->toolStripMenuItem4, 
				this->toolStripMenuItem5, this->toolStripSeparator5, this->toolStripMenuItem6});
			this->contextVCCamera->Name = L"contextMaterial";
			this->contextVCCamera->RenderMode = System::Windows::Forms::ToolStripRenderMode::Professional;
			this->contextVCCamera->Size = System::Drawing::Size(159, 76);
			// 
			// toolStripMenuItem4
			// 
			this->toolStripMenuItem4->Name = L"toolStripMenuItem4";
			this->toolStripMenuItem4->Size = System::Drawing::Size(158, 22);
			this->toolStripMenuItem4->Text = L"&Edit";
			this->toolStripMenuItem4->Click += gcnew System::EventHandler(this, &Form1::toolStripMenuItem4_Click);
			// 
			// toolStripMenuItem5
			// 
			this->toolStripMenuItem5->Name = L"toolStripMenuItem5";
			this->toolStripMenuItem5->Size = System::Drawing::Size(158, 22);
			this->toolStripMenuItem5->Text = L"&Remove";
			this->toolStripMenuItem5->Click += gcnew System::EventHandler(this, &Form1::toolStripMenuItem5_Click);
			// 
			// toolStripSeparator5
			// 
			this->toolStripSeparator5->Name = L"toolStripSeparator5";
			this->toolStripSeparator5->Size = System::Drawing::Size(155, 6);
			// 
			// toolStripMenuItem6
			// 
			this->toolStripMenuItem6->Name = L"toolStripMenuItem6";
			this->toolStripMenuItem6->Size = System::Drawing::Size(158, 22);
			this->toolStripMenuItem6->Text = L"&New VC camera";
			this->toolStripMenuItem6->Click += gcnew System::EventHandler(this, &Form1::toolStripMenuItem6_Click);
			// 
			// tabPage5
			// 
			this->tabPage5->Controls->Add(this->groupBox41);
			this->tabPage5->Controls->Add(this->panelGearEdit);
			this->tabPage5->Controls->Add(this->panelGearList);
			this->tabPage5->Location = System::Drawing::Point(4, 22);
			this->tabPage5->Name = L"tabPage5";
			this->tabPage5->Size = System::Drawing::Size(958, 615);
			this->tabPage5->TabIndex = 4;
			this->tabPage5->Text = L"Landing Gear";
			this->tabPage5->UseVisualStyleBackColor = true;
			// 
			// groupBox41
			// 
			this->groupBox41->Controls->Add(this->checkTailwheellock);
			this->groupBox41->Controls->Add(this->label71);
			this->groupBox41->Controls->Add(this->comboEmegencyExtension);
			this->groupBox41->Controls->Add(this->label70);
			this->groupBox41->Controls->Add(this->comboGearSystem);
			this->groupBox41->Location = System::Drawing::Point(217, 10);
			this->groupBox41->Name = L"groupBox41";
			this->groupBox41->Size = System::Drawing::Size(724, 57);
			this->groupBox41->TabIndex = 42;
			this->groupBox41->TabStop = false;
			this->groupBox41->Text = L"Global gear settings";
			// 
			// checkTailwheellock
			// 
			this->checkTailwheellock->AutoSize = true;
			this->checkTailwheellock->Location = System::Drawing::Point(614, 26);
			this->checkTailwheellock->Name = L"checkTailwheellock";
			this->checkTailwheellock->Size = System::Drawing::Size(94, 17);
			this->checkTailwheellock->TabIndex = 98;
			this->checkTailwheellock->Text = L"Tailwheel lock";
			this->checkTailwheellock->UseVisualStyleBackColor = true;
			this->checkTailwheellock->CheckedChanged += gcnew System::EventHandler(this, &Form1::checkBox15_CheckedChanged);
			// 
			// label71
			// 
			this->label71->AutoSize = true;
			this->label71->Location = System::Drawing::Point(290, 28);
			this->label71->Name = L"label71";
			this->label71->Size = System::Drawing::Size(111, 13);
			this->label71->TabIndex = 97;
			this->label71->Text = L"Emergency extension:";
			// 
			// comboEmegencyExtension
			// 
			this->comboEmegencyExtension->FormattingEnabled = true;
			this->comboEmegencyExtension->Location = System::Drawing::Point(407, 24);
			this->comboEmegencyExtension->Name = L"comboEmegencyExtension";
			this->comboEmegencyExtension->Size = System::Drawing::Size(155, 21);
			this->comboEmegencyExtension->TabIndex = 96;
			this->comboEmegencyExtension->SelectedIndexChanged += gcnew System::EventHandler(this, &Form1::comboEmegencyExtension_SelectedIndexChanged);
			// 
			// label70
			// 
			this->label70->AutoSize = true;
			this->label70->Location = System::Drawing::Point(32, 28);
			this->label70->Name = L"label70";
			this->label70->Size = System::Drawing::Size(68, 13);
			this->label70->TabIndex = 95;
			this->label70->Text = L"Gear system:";
			// 
			// comboGearSystem
			// 
			this->comboGearSystem->FormattingEnabled = true;
			this->comboGearSystem->Location = System::Drawing::Point(106, 24);
			this->comboGearSystem->Name = L"comboGearSystem";
			this->comboGearSystem->Size = System::Drawing::Size(155, 21);
			this->comboGearSystem->TabIndex = 94;
			this->comboGearSystem->SelectedIndexChanged += gcnew System::EventHandler(this, &Form1::comboGearSystem_SelectedIndexChanged);
			// 
			// panelGearEdit
			// 
			this->panelGearEdit->Controls->Add(this->groupBox44);
			this->panelGearEdit->Controls->Add(this->button42);
			this->panelGearEdit->Controls->Add(this->button43);
			this->panelGearEdit->Location = System::Drawing::Point(211, 68);
			this->panelGearEdit->Name = L"panelGearEdit";
			this->panelGearEdit->Size = System::Drawing::Size(747, 544);
			this->panelGearEdit->TabIndex = 41;
			// 
			// groupBox44
			// 
			this->groupBox44->Controls->Add(this->button48);
			this->groupBox44->Controls->Add(this->button49);
			this->groupBox44->Controls->Add(this->comboBrakeMap);
			this->groupBox44->Controls->Add(this->label94);
			this->groupBox44->Controls->Add(this->groupBox48);
			this->groupBox44->Controls->Add(this->label93);
			this->groupBox44->Controls->Add(this->groupBox46);
			this->groupBox44->Controls->Add(this->label92);
			this->groupBox44->Controls->Add(this->groupBox47);
			this->groupBox44->Controls->Add(this->groupBox43);
			this->groupBox44->Controls->Add(this->groupBox42);
			this->groupBox44->Location = System::Drawing::Point(6, 6);
			this->groupBox44->Name = L"groupBox44";
			this->groupBox44->Size = System::Drawing::Size(723, 535);
			this->groupBox44->TabIndex = 88;
			this->groupBox44->TabStop = false;
			this->groupBox44->Text = L"Selected Gear Point";
			// 
			// button48
			// 
			this->button48->Location = System::Drawing::Point(496, 491);
			this->button48->Name = L"button48";
			this->button48->Size = System::Drawing::Size(103, 28);
			this->button48->TabIndex = 99;
			this->button48->Text = L"OK";
			this->button48->UseVisualStyleBackColor = true;
			this->button48->Click += gcnew System::EventHandler(this, &Form1::button48_Click);
			// 
			// button49
			// 
			this->button49->Location = System::Drawing::Point(605, 491);
			this->button49->Name = L"button49";
			this->button49->Size = System::Drawing::Size(103, 28);
			this->button49->TabIndex = 100;
			this->button49->Text = L"Cancel";
			this->button49->UseVisualStyleBackColor = true;
			this->button49->Click += gcnew System::EventHandler(this, &Form1::button49_Click);
			// 
			// comboBrakeMap
			// 
			this->comboBrakeMap->FormattingEnabled = true;
			this->comboBrakeMap->Location = System::Drawing::Point(121, 168);
			this->comboBrakeMap->Name = L"comboBrakeMap";
			this->comboBrakeMap->Size = System::Drawing::Size(80, 21);
			this->comboBrakeMap->TabIndex = 98;
			// 
			// label94
			// 
			this->label94->AutoSize = true;
			this->label94->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point, 
				static_cast<System::Byte>(0)));
			this->label94->Location = System::Drawing::Point(434, 184);
			this->label94->Name = L"label94";
			this->label94->Size = System::Drawing::Size(224, 13);
			this->label94->TabIndex = 100;
			this->label94->Text = L"_gearc_X part names in FSDS models.";
			// 
			// groupBox48
			// 
			this->groupBox48->Controls->Add(this->label101);
			this->groupBox48->Controls->Add(this->label107);
			this->groupBox48->Controls->Add(this->label106);
			this->groupBox48->Controls->Add(this->label100);
			this->groupBox48->Controls->Add(this->label105);
			this->groupBox48->Controls->Add(this->textGearStaticCompression);
			this->groupBox48->Controls->Add(this->textGearCompressionRatio);
			this->groupBox48->Controls->Add(this->label99);
			this->groupBox48->Controls->Add(this->textGearDampingRatio);
			this->groupBox48->Location = System::Drawing::Point(227, 143);
			this->groupBox48->Name = L"groupBox48";
			this->groupBox48->Size = System::Drawing::Size(197, 166);
			this->groupBox48->TabIndex = 89;
			this->groupBox48->TabStop = false;
			this->groupBox48->Text = L"Gear dynamics";
			// 
			// label101
			// 
			this->label101->AutoSize = true;
			this->label101->Location = System::Drawing::Point(53, 131);
			this->label101->Name = L"label101";
			this->label101->Size = System::Drawing::Size(35, 13);
			this->label101->TabIndex = 80;
			this->label101->Text = L"Ratio:";
			// 
			// label107
			// 
			this->label107->AutoSize = true;
			this->label107->Location = System::Drawing::Point(40, 115);
			this->label107->Name = L"label107";
			this->label107->Size = System::Drawing::Size(49, 13);
			this->label107->TabIndex = 79;
			this->label107->Text = L"Damping";
			// 
			// label106
			// 
			this->label106->AutoSize = true;
			this->label106->Location = System::Drawing::Point(53, 86);
			this->label106->Name = L"label106";
			this->label106->Size = System::Drawing::Size(35, 13);
			this->label106->TabIndex = 78;
			this->label106->Text = L"Ratio:";
			// 
			// label100
			// 
			this->label100->AutoSize = true;
			this->label100->Location = System::Drawing::Point(22, 70);
			this->label100->Name = L"label100";
			this->label100->Size = System::Drawing::Size(67, 13);
			this->label100->TabIndex = 77;
			this->label100->Text = L"Compression";
			// 
			// label105
			// 
			this->label105->AutoSize = true;
			this->label105->Location = System::Drawing::Point(19, 44);
			this->label105->Name = L"label105";
			this->label105->Size = System::Drawing::Size(70, 13);
			this->label105->TabIndex = 76;
			this->label105->Text = L"Compression:";
			// 
			// textGearStaticCompression
			// 
			this->textGearStaticCompression->Location = System::Drawing::Point(98, 31);
			this->textGearStaticCompression->Name = L"textGearStaticCompression";
			this->textGearStaticCompression->Size = System::Drawing::Size(70, 20);
			this->textGearStaticCompression->TabIndex = 70;
			// 
			// textGearCompressionRatio
			// 
			this->textGearCompressionRatio->Location = System::Drawing::Point(97, 74);
			this->textGearCompressionRatio->Name = L"textGearCompressionRatio";
			this->textGearCompressionRatio->Size = System::Drawing::Size(70, 20);
			this->textGearCompressionRatio->TabIndex = 71;
			// 
			// label99
			// 
			this->label99->AutoSize = true;
			this->label99->Location = System::Drawing::Point(55, 28);
			this->label99->Name = L"label99";
			this->label99->Size = System::Drawing::Size(34, 13);
			this->label99->TabIndex = 72;
			this->label99->Text = L"Static";
			// 
			// textGearDampingRatio
			// 
			this->textGearDampingRatio->Location = System::Drawing::Point(97, 117);
			this->textGearDampingRatio->Name = L"textGearDampingRatio";
			this->textGearDampingRatio->Size = System::Drawing::Size(70, 20);
			this->textGearDampingRatio->TabIndex = 74;
			// 
			// label93
			// 
			this->label93->AutoSize = true;
			this->label93->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point, 
				static_cast<System::Byte>(0)));
			this->label93->Location = System::Drawing::Point(434, 169);
			this->label93->Name = L"label93";
			this->label93->Size = System::Drawing::Size(252, 13);
			this->label93->TabIndex = 99;
			this->label93->Text = L"are set automatically if using _gearu_X and";
			// 
			// groupBox46
			// 
			this->groupBox46->Controls->Add(this->textGearRetractionTime);
			this->groupBox46->Controls->Add(this->label103);
			this->groupBox46->Controls->Add(this->textGearExtensionTime);
			this->groupBox46->Controls->Add(this->label102);
			this->groupBox46->Controls->Add(this->textGearWheelRadius);
			this->groupBox46->Controls->Add(this->label96);
			this->groupBox46->Controls->Add(this->label97);
			this->groupBox46->Controls->Add(this->textGearSteerAngle);
			this->groupBox46->Controls->Add(this->label98);
			this->groupBox46->Location = System::Drawing::Point(17, 143);
			this->groupBox46->Name = L"groupBox46";
			this->groupBox46->Size = System::Drawing::Size(204, 166);
			this->groupBox46->TabIndex = 88;
			this->groupBox46->TabStop = false;
			this->groupBox46->Text = L"Brakes/Steering";
			// 
			// textGearRetractionTime
			// 
			this->textGearRetractionTime->Location = System::Drawing::Point(104, 129);
			this->textGearRetractionTime->Name = L"textGearRetractionTime";
			this->textGearRetractionTime->Size = System::Drawing::Size(80, 20);
			this->textGearRetractionTime->TabIndex = 78;
			// 
			// label103
			// 
			this->label103->AutoSize = true;
			this->label103->Location = System::Drawing::Point(17, 132);
			this->label103->Name = L"label103";
			this->label103->Size = System::Drawing::Size(81, 13);
			this->label103->TabIndex = 79;
			this->label103->Text = L"Retraction time:";
			// 
			// textGearExtensionTime
			// 
			this->textGearExtensionTime->Location = System::Drawing::Point(104, 103);
			this->textGearExtensionTime->Name = L"textGearExtensionTime";
			this->textGearExtensionTime->Size = System::Drawing::Size(80, 20);
			this->textGearExtensionTime->TabIndex = 76;
			// 
			// label102
			// 
			this->label102->AutoSize = true;
			this->label102->Location = System::Drawing::Point(20, 106);
			this->label102->Name = L"label102";
			this->label102->Size = System::Drawing::Size(78, 13);
			this->label102->TabIndex = 77;
			this->label102->Text = L"Extension time:";
			// 
			// textGearWheelRadius
			// 
			this->textGearWheelRadius->Location = System::Drawing::Point(104, 50);
			this->textGearWheelRadius->Name = L"textGearWheelRadius";
			this->textGearWheelRadius->Size = System::Drawing::Size(80, 20);
			this->textGearWheelRadius->TabIndex = 71;
			// 
			// label96
			// 
			this->label96->AutoSize = true;
			this->label96->Location = System::Drawing::Point(37, 28);
			this->label96->Name = L"label96";
			this->label96->Size = System::Drawing::Size(61, 13);
			this->label96->TabIndex = 72;
			this->label96->Text = L"Brake map:";
			// 
			// label97
			// 
			this->label97->AutoSize = true;
			this->label97->Location = System::Drawing::Point(11, 54);
			this->label97->Name = L"label97";
			this->label97->Size = System::Drawing::Size(87, 13);
			this->label97->TabIndex = 73;
			this->label97->Text = L"Wheel radius (ft):";
			// 
			// textGearSteerAngle
			// 
			this->textGearSteerAngle->Location = System::Drawing::Point(104, 77);
			this->textGearSteerAngle->Name = L"textGearSteerAngle";
			this->textGearSteerAngle->Size = System::Drawing::Size(80, 20);
			this->textGearSteerAngle->TabIndex = 74;
			// 
			// label98
			// 
			this->label98->AutoSize = true;
			this->label98->Location = System::Drawing::Point(20, 80);
			this->label98->Name = L"label98";
			this->label98->Size = System::Drawing::Size(78, 13);
			this->label98->TabIndex = 75;
			this->label98->Text = L"Steering angle:";
			// 
			// label92
			// 
			this->label92->AutoSize = true;
			this->label92->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point, 
				static_cast<System::Byte>(0)));
			this->label92->Location = System::Drawing::Point(434, 154);
			this->label92->Name = L"label92";
			this->label92->Size = System::Drawing::Size(276, 13);
			this->label92->TabIndex = 98;
			this->label92->Text = L"Note: Compression ratio and static compression";
			// 
			// groupBox47
			// 
			this->groupBox47->Controls->Add(this->label84);
			this->groupBox47->Controls->Add(this->comboGearSoundType);
			this->groupBox47->Controls->Add(this->label69);
			this->groupBox47->Controls->Add(this->comboGearClass);
			this->groupBox47->Controls->Add(this->textGearNumber);
			this->groupBox47->Controls->Add(this->label104);
			this->groupBox47->Location = System::Drawing::Point(17, 28);
			this->groupBox47->Name = L"groupBox47";
			this->groupBox47->Size = System::Drawing::Size(268, 109);
			this->groupBox47->TabIndex = 49;
			this->groupBox47->TabStop = false;
			this->groupBox47->Text = L"General";
			// 
			// label84
			// 
			this->label84->AutoSize = true;
			this->label84->Location = System::Drawing::Point(29, 80);
			this->label84->Name = L"label84";
			this->label84->Size = System::Drawing::Size(64, 13);
			this->label84->TabIndex = 97;
			this->label84->Text = L"Sound type:";
			// 
			// comboGearSoundType
			// 
			this->comboGearSoundType->FormattingEnabled = true;
			this->comboGearSoundType->Location = System::Drawing::Point(99, 77);
			this->comboGearSoundType->Name = L"comboGearSoundType";
			this->comboGearSoundType->Size = System::Drawing::Size(150, 21);
			this->comboGearSoundType->TabIndex = 96;
			// 
			// label69
			// 
			this->label69->AutoSize = true;
			this->label69->Location = System::Drawing::Point(58, 53);
			this->label69->Name = L"label69";
			this->label69->Size = System::Drawing::Size(35, 13);
			this->label69->TabIndex = 95;
			this->label69->Text = L"Class:";
			// 
			// comboGearClass
			// 
			this->comboGearClass->FormattingEnabled = true;
			this->comboGearClass->Location = System::Drawing::Point(99, 50);
			this->comboGearClass->Name = L"comboGearClass";
			this->comboGearClass->Size = System::Drawing::Size(150, 21);
			this->comboGearClass->TabIndex = 94;
			// 
			// textGearNumber
			// 
			this->textGearNumber->Location = System::Drawing::Point(181, 24);
			this->textGearNumber->Name = L"textGearNumber";
			this->textGearNumber->Size = System::Drawing::Size(68, 20);
			this->textGearNumber->TabIndex = 68;
			// 
			// label104
			// 
			this->label104->AutoSize = true;
			this->label104->Location = System::Drawing::Point(78, 27);
			this->label104->Name = L"label104";
			this->label104->Size = System::Drawing::Size(97, 13);
			this->label104->TabIndex = 52;
			this->label104->Text = L"Gear point number:";
			// 
			// groupBox43
			// 
			this->groupBox43->Controls->Add(this->textGearImpact);
			this->groupBox43->Controls->Add(this->textGearAirspeedLimit);
			this->groupBox43->Controls->Add(this->label81);
			this->groupBox43->Controls->Add(this->label82);
			this->groupBox43->Controls->Add(this->textGearAirspeedDamage);
			this->groupBox43->Controls->Add(this->label83);
			this->groupBox43->Location = System::Drawing::Point(293, 28);
			this->groupBox43->Name = L"groupBox43";
			this->groupBox43->Size = System::Drawing::Size(281, 109);
			this->groupBox43->TabIndex = 87;
			this->groupBox43->TabStop = false;
			this->groupBox43->Text = L"Damage";
			// 
			// textGearImpact
			// 
			this->textGearImpact->Location = System::Drawing::Point(194, 25);
			this->textGearImpact->Name = L"textGearImpact";
			this->textGearImpact->Size = System::Drawing::Size(70, 20);
			this->textGearImpact->TabIndex = 70;
			// 
			// textGearAirspeedLimit
			// 
			this->textGearAirspeedLimit->Location = System::Drawing::Point(194, 51);
			this->textGearAirspeedLimit->Name = L"textGearAirspeedLimit";
			this->textGearAirspeedLimit->Size = System::Drawing::Size(70, 20);
			this->textGearAirspeedLimit->TabIndex = 71;
			// 
			// label81
			// 
			this->label81->AutoSize = true;
			this->label81->Location = System::Drawing::Point(24, 28);
			this->label81->Name = L"label81";
			this->label81->Size = System::Drawing::Size(165, 13);
			this->label81->TabIndex = 72;
			this->label81->Text = L"Impact damage threshold (ft/min):";
			// 
			// label82
			// 
			this->label82->AutoSize = true;
			this->label82->Location = System::Drawing::Point(95, 54);
			this->label82->Name = L"label82";
			this->label82->Size = System::Drawing::Size(94, 13);
			this->label82->TabIndex = 73;
			this->label82->Text = L"Airspeed limit (kts):";
			// 
			// textGearAirspeedDamage
			// 
			this->textGearAirspeedDamage->Location = System::Drawing::Point(194, 77);
			this->textGearAirspeedDamage->Name = L"textGearAirspeedDamage";
			this->textGearAirspeedDamage->Size = System::Drawing::Size(70, 20);
			this->textGearAirspeedDamage->TabIndex = 74;
			// 
			// label83
			// 
			this->label83->AutoSize = true;
			this->label83->Location = System::Drawing::Point(49, 80);
			this->label83->Name = L"label83";
			this->label83->Size = System::Drawing::Size(140, 13);
			this->label83->TabIndex = 75;
			this->label83->Text = L"Damage from Airspeed (kts):";
			// 
			// groupBox42
			// 
			this->groupBox42->Controls->Add(this->textGearPosX);
			this->groupBox42->Controls->Add(this->textGearPosY);
			this->groupBox42->Controls->Add(this->label78);
			this->groupBox42->Controls->Add(this->label79);
			this->groupBox42->Controls->Add(this->textGearPosZ);
			this->groupBox42->Controls->Add(this->label80);
			this->groupBox42->Location = System::Drawing::Point(580, 28);
			this->groupBox42->Name = L"groupBox42";
			this->groupBox42->Size = System::Drawing::Size(128, 109);
			this->groupBox42->TabIndex = 86;
			this->groupBox42->TabStop = false;
			this->groupBox42->Text = L"Position override";
			// 
			// textGearPosX
			// 
			this->textGearPosX->Location = System::Drawing::Point(44, 24);
			this->textGearPosX->Name = L"textGearPosX";
			this->textGearPosX->Size = System::Drawing::Size(70, 20);
			this->textGearPosX->TabIndex = 70;
			// 
			// textGearPosY
			// 
			this->textGearPosY->Location = System::Drawing::Point(44, 50);
			this->textGearPosY->Name = L"textGearPosY";
			this->textGearPosY->Size = System::Drawing::Size(70, 20);
			this->textGearPosY->TabIndex = 71;
			// 
			// label78
			// 
			this->label78->AutoSize = true;
			this->label78->Location = System::Drawing::Point(21, 28);
			this->label78->Name = L"label78";
			this->label78->Size = System::Drawing::Size(17, 13);
			this->label78->TabIndex = 72;
			this->label78->Text = L"X:";
			// 
			// label79
			// 
			this->label79->AutoSize = true;
			this->label79->Location = System::Drawing::Point(21, 53);
			this->label79->Name = L"label79";
			this->label79->Size = System::Drawing::Size(17, 13);
			this->label79->TabIndex = 73;
			this->label79->Text = L"Y:";
			// 
			// textGearPosZ
			// 
			this->textGearPosZ->Location = System::Drawing::Point(44, 76);
			this->textGearPosZ->Name = L"textGearPosZ";
			this->textGearPosZ->Size = System::Drawing::Size(70, 20);
			this->textGearPosZ->TabIndex = 74;
			// 
			// label80
			// 
			this->label80->AutoSize = true;
			this->label80->Location = System::Drawing::Point(21, 79);
			this->label80->Name = L"label80";
			this->label80->Size = System::Drawing::Size(17, 13);
			this->label80->TabIndex = 75;
			this->label80->Text = L"Z:";
			this->label80->Click += gcnew System::EventHandler(this, &Form1::label80_Click);
			// 
			// button42
			// 
			this->button42->Location = System::Drawing::Point(480, 481);
			this->button42->Name = L"button42";
			this->button42->Size = System::Drawing::Size(103, 28);
			this->button42->TabIndex = 47;
			this->button42->Text = L"OK";
			this->button42->UseVisualStyleBackColor = true;
			// 
			// button43
			// 
			this->button43->Location = System::Drawing::Point(589, 481);
			this->button43->Name = L"button43";
			this->button43->Size = System::Drawing::Size(103, 28);
			this->button43->TabIndex = 48;
			this->button43->Text = L"Cancel";
			this->button43->UseVisualStyleBackColor = true;
			// 
			// panelGearList
			// 
			this->panelGearList->Controls->Add(this->groupBox39);
			this->panelGearList->Location = System::Drawing::Point(4, 6);
			this->panelGearList->Name = L"panelGearList";
			this->panelGearList->Size = System::Drawing::Size(200, 606);
			this->panelGearList->TabIndex = 40;
			// 
			// groupBox39
			// 
			this->groupBox39->Controls->Add(this->button39);
			this->groupBox39->Controls->Add(this->button40);
			this->groupBox39->Controls->Add(this->button41);
			this->groupBox39->Controls->Add(this->listGears);
			this->groupBox39->Location = System::Drawing::Point(3, 4);
			this->groupBox39->Name = L"groupBox39";
			this->groupBox39->Size = System::Drawing::Size(195, 599);
			this->groupBox39->TabIndex = 38;
			this->groupBox39->TabStop = false;
			this->groupBox39->Text = L"Gear points defined";
			// 
			// button39
			// 
			this->button39->Location = System::Drawing::Point(14, 21);
			this->button39->Name = L"button39";
			this->button39->Size = System::Drawing::Size(167, 26);
			this->button39->TabIndex = 49;
			this->button39->Text = L"Add a new gear point";
			this->button39->UseVisualStyleBackColor = true;
			this->button39->Click += gcnew System::EventHandler(this, &Form1::button39_Click);
			// 
			// button40
			// 
			this->button40->Location = System::Drawing::Point(14, 562);
			this->button40->Name = L"button40";
			this->button40->Size = System::Drawing::Size(79, 26);
			this->button40->TabIndex = 51;
			this->button40->Text = L"Remove";
			this->button40->UseVisualStyleBackColor = true;
			this->button40->Click += gcnew System::EventHandler(this, &Form1::button40_Click);
			// 
			// button41
			// 
			this->button41->Location = System::Drawing::Point(102, 562);
			this->button41->Name = L"button41";
			this->button41->Size = System::Drawing::Size(79, 26);
			this->button41->TabIndex = 52;
			this->button41->Text = L"Edit";
			this->button41->UseVisualStyleBackColor = true;
			this->button41->Click += gcnew System::EventHandler(this, &Form1::button41_Click);
			// 
			// listGears
			// 
			this->listGears->ContextMenuStrip = this->contextGear;
			this->listGears->FormattingEnabled = true;
			this->listGears->Location = System::Drawing::Point(14, 58);
			this->listGears->Name = L"listGears";
			this->listGears->Size = System::Drawing::Size(167, 498);
			this->listGears->TabIndex = 50;
			this->listGears->MouseDoubleClick += gcnew System::Windows::Forms::MouseEventHandler(this, &Form1::listGears_MouseDoubleClick);
			this->listGears->SelectedIndexChanged += gcnew System::EventHandler(this, &Form1::listGears_SelectedIndexChanged);
			// 
			// contextGear
			// 
			this->contextGear->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(4) {this->toolStripMenuItem7, 
				this->toolStripMenuItem8, this->toolStripSeparator6, this->toolStripMenuItem9});
			this->contextGear->Name = L"contextMaterial";
			this->contextGear->RenderMode = System::Windows::Forms::ToolStripRenderMode::Professional;
			this->contextGear->Size = System::Drawing::Size(156, 76);
			// 
			// toolStripMenuItem7
			// 
			this->toolStripMenuItem7->Name = L"toolStripMenuItem7";
			this->toolStripMenuItem7->Size = System::Drawing::Size(155, 22);
			this->toolStripMenuItem7->Text = L"&Edit";
			this->toolStripMenuItem7->Click += gcnew System::EventHandler(this, &Form1::toolStripMenuItem7_Click);
			// 
			// toolStripMenuItem8
			// 
			this->toolStripMenuItem8->Name = L"toolStripMenuItem8";
			this->toolStripMenuItem8->Size = System::Drawing::Size(155, 22);
			this->toolStripMenuItem8->Text = L"&Remove";
			this->toolStripMenuItem8->Click += gcnew System::EventHandler(this, &Form1::toolStripMenuItem8_Click);
			// 
			// toolStripSeparator6
			// 
			this->toolStripSeparator6->Name = L"toolStripSeparator6";
			this->toolStripSeparator6->Size = System::Drawing::Size(152, 6);
			// 
			// toolStripMenuItem9
			// 
			this->toolStripMenuItem9->Name = L"toolStripMenuItem9";
			this->toolStripMenuItem9->Size = System::Drawing::Size(155, 22);
			this->toolStripMenuItem9->Text = L"&New gear point";
			this->toolStripMenuItem9->Click += gcnew System::EventHandler(this, &Form1::toolStripMenuItem9_Click);
			// 
			// tabPage6
			// 
			this->tabPage6->Controls->Add(this->groupBox68);
			this->tabPage6->Controls->Add(this->panelContactEdit);
			this->tabPage6->Controls->Add(this->panelContactList);
			this->tabPage6->Location = System::Drawing::Point(4, 22);
			this->tabPage6->Name = L"tabPage6";
			this->tabPage6->Size = System::Drawing::Size(958, 615);
			this->tabPage6->TabIndex = 5;
			this->tabPage6->Text = L"Contact Points";
			this->tabPage6->UseVisualStyleBackColor = true;
			// 
			// groupBox68
			// 
			this->groupBox68->Controls->Add(this->label143);
			this->groupBox68->Controls->Add(this->label142);
			this->groupBox68->Controls->Add(this->textGlobalStaticCGHeight);
			this->groupBox68->Controls->Add(this->label141);
			this->groupBox68->Controls->Add(this->textGlobalStaticPitch);
			this->groupBox68->Controls->Add(this->label140);
			this->groupBox68->Location = System::Drawing::Point(217, 10);
			this->groupBox68->Name = L"groupBox68";
			this->groupBox68->Size = System::Drawing::Size(724, 57);
			this->groupBox68->TabIndex = 93;
			this->groupBox68->TabStop = false;
			this->groupBox68->Text = L"Global contact settings";
			// 
			// label143
			// 
			this->label143->AutoSize = true;
			this->label143->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point, 
				static_cast<System::Byte>(0)));
			this->label143->Location = System::Drawing::Point(521, 33);
			this->label143->Name = L"label143";
			this->label143->Size = System::Drawing::Size(111, 13);
			this->label143->TabIndex = 103;
			this->label143->Text = L"used in slew mode";
			// 
			// label142
			// 
			this->label142->AutoSize = true;
			this->label142->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point, 
				static_cast<System::Byte>(0)));
			this->label142->Location = System::Drawing::Point(521, 18);
			this->label142->Name = L"label142";
			this->label142->Size = System::Drawing::Size(190, 13);
			this->label142->TabIndex = 102;
			this->label142->Text = L"Note: Static parameters are only";
			// 
			// textGlobalStaticCGHeight
			// 
			this->textGlobalStaticCGHeight->Location = System::Drawing::Point(406, 23);
			this->textGlobalStaticCGHeight->Name = L"textGlobalStaticCGHeight";
			this->textGlobalStaticCGHeight->Size = System::Drawing::Size(88, 20);
			this->textGlobalStaticCGHeight->TabIndex = 101;
			this->textGlobalStaticCGHeight->TextChanged += gcnew System::EventHandler(this, &Form1::textGlobalStaticCGHeight_TextChanged);
			// 
			// label141
			// 
			this->label141->AutoSize = true;
			this->label141->Location = System::Drawing::Point(296, 26);
			this->label141->Name = L"label141";
			this->label141->Size = System::Drawing::Size(104, 13);
			this->label141->TabIndex = 100;
			this->label141->Text = L"Static CG Height (ft):";
			// 
			// textGlobalStaticPitch
			// 
			this->textGlobalStaticPitch->Location = System::Drawing::Point(195, 23);
			this->textGlobalStaticPitch->Name = L"textGlobalStaticPitch";
			this->textGlobalStaticPitch->Size = System::Drawing::Size(88, 20);
			this->textGlobalStaticPitch->TabIndex = 99;
			this->textGlobalStaticPitch->TextChanged += gcnew System::EventHandler(this, &Form1::textGlobalStaticPitch_TextChanged);
			// 
			// label140
			// 
			this->label140->AutoSize = true;
			this->label140->Location = System::Drawing::Point(16, 26);
			this->label140->Name = L"label140";
			this->label140->Size = System::Drawing::Size(174, 13);
			this->label140->TabIndex = 98;
			this->label140->Text = L"Static Pitch (degrees, 0=horizontal):";
			// 
			// panelContactEdit
			// 
			this->panelContactEdit->Controls->Add(this->groupBox69);
			this->panelContactEdit->Location = System::Drawing::Point(210, 68);
			this->panelContactEdit->Name = L"panelContactEdit";
			this->panelContactEdit->Size = System::Drawing::Size(743, 544);
			this->panelContactEdit->TabIndex = 92;
			this->panelContactEdit->Paint += gcnew System::Windows::Forms::PaintEventHandler(this, &Form1::panelContactEdit_Paint);
			// 
			// groupBox69
			// 
			this->groupBox69->Controls->Add(this->button77);
			this->groupBox69->Controls->Add(this->button78);
			this->groupBox69->Controls->Add(this->groupBox66);
			this->groupBox69->Controls->Add(this->groupBox67);
			this->groupBox69->Location = System::Drawing::Point(7, 3);
			this->groupBox69->Name = L"groupBox69";
			this->groupBox69->Size = System::Drawing::Size(724, 538);
			this->groupBox69->TabIndex = 92;
			this->groupBox69->TabStop = false;
			this->groupBox69->Text = L"Selected Contact Point";
			// 
			// button77
			// 
			this->button77->Location = System::Drawing::Point(506, 504);
			this->button77->Name = L"button77";
			this->button77->Size = System::Drawing::Size(103, 28);
			this->button77->TabIndex = 92;
			this->button77->Text = L"OK";
			this->button77->UseVisualStyleBackColor = true;
			this->button77->Click += gcnew System::EventHandler(this, &Form1::button77_Click);
			// 
			// button78
			// 
			this->button78->Location = System::Drawing::Point(615, 504);
			this->button78->Name = L"button78";
			this->button78->Size = System::Drawing::Size(103, 28);
			this->button78->TabIndex = 93;
			this->button78->Text = L"Cancel";
			this->button78->UseVisualStyleBackColor = true;
			this->button78->Click += gcnew System::EventHandler(this, &Form1::button78_Click);
			// 
			// groupBox66
			// 
			this->groupBox66->Controls->Add(this->textContactDamage);
			this->groupBox66->Controls->Add(this->label137);
			this->groupBox66->Controls->Add(this->label131);
			this->groupBox66->Controls->Add(this->comboContactSoundType);
			this->groupBox66->Controls->Add(this->label132);
			this->groupBox66->Controls->Add(this->comboContactClass);
			this->groupBox66->Controls->Add(this->textContactNumber);
			this->groupBox66->Controls->Add(this->label133);
			this->groupBox66->Location = System::Drawing::Point(19, 27);
			this->groupBox66->Name = L"groupBox66";
			this->groupBox66->Size = System::Drawing::Size(268, 137);
			this->groupBox66->TabIndex = 90;
			this->groupBox66->TabStop = false;
			this->groupBox66->Text = L"General";
			// 
			// textContactDamage
			// 
			this->textContactDamage->Location = System::Drawing::Point(179, 104);
			this->textContactDamage->Name = L"textContactDamage";
			this->textContactDamage->Size = System::Drawing::Size(70, 20);
			this->textContactDamage->TabIndex = 92;
			// 
			// label137
			// 
			this->label137->AutoSize = true;
			this->label137->Location = System::Drawing::Point(12, 107);
			this->label137->Name = L"label137";
			this->label137->Size = System::Drawing::Size(165, 13);
			this->label137->TabIndex = 93;
			this->label137->Text = L"Impact damage threshold (ft/min):";
			// 
			// label131
			// 
			this->label131->AutoSize = true;
			this->label131->Location = System::Drawing::Point(29, 80);
			this->label131->Name = L"label131";
			this->label131->Size = System::Drawing::Size(64, 13);
			this->label131->TabIndex = 97;
			this->label131->Text = L"Sound type:";
			// 
			// comboContactSoundType
			// 
			this->comboContactSoundType->FormattingEnabled = true;
			this->comboContactSoundType->Location = System::Drawing::Point(99, 77);
			this->comboContactSoundType->Name = L"comboContactSoundType";
			this->comboContactSoundType->Size = System::Drawing::Size(150, 21);
			this->comboContactSoundType->TabIndex = 96;
			// 
			// label132
			// 
			this->label132->AutoSize = true;
			this->label132->Location = System::Drawing::Point(58, 53);
			this->label132->Name = L"label132";
			this->label132->Size = System::Drawing::Size(35, 13);
			this->label132->TabIndex = 95;
			this->label132->Text = L"Class:";
			// 
			// comboContactClass
			// 
			this->comboContactClass->FormattingEnabled = true;
			this->comboContactClass->Location = System::Drawing::Point(99, 50);
			this->comboContactClass->Name = L"comboContactClass";
			this->comboContactClass->Size = System::Drawing::Size(150, 21);
			this->comboContactClass->TabIndex = 94;
			this->comboContactClass->SelectedIndexChanged += gcnew System::EventHandler(this, &Form1::comboContactClass_SelectedIndexChanged);
			// 
			// textContactNumber
			// 
			this->textContactNumber->Location = System::Drawing::Point(181, 24);
			this->textContactNumber->Name = L"textContactNumber";
			this->textContactNumber->Size = System::Drawing::Size(68, 20);
			this->textContactNumber->TabIndex = 68;
			// 
			// label133
			// 
			this->label133->AutoSize = true;
			this->label133->Location = System::Drawing::Point(64, 28);
			this->label133->Name = L"label133";
			this->label133->Size = System::Drawing::Size(111, 13);
			this->label133->TabIndex = 52;
			this->label133->Text = L"Contact point number:";
			// 
			// groupBox67
			// 
			this->groupBox67->Controls->Add(this->textContactX);
			this->groupBox67->Controls->Add(this->textContactY);
			this->groupBox67->Controls->Add(this->label134);
			this->groupBox67->Controls->Add(this->label135);
			this->groupBox67->Controls->Add(this->textContactZ);
			this->groupBox67->Controls->Add(this->label136);
			this->groupBox67->Location = System::Drawing::Point(293, 27);
			this->groupBox67->Name = L"groupBox67";
			this->groupBox67->Size = System::Drawing::Size(154, 137);
			this->groupBox67->TabIndex = 91;
			this->groupBox67->TabStop = false;
			this->groupBox67->Text = L"Position override";
			// 
			// textContactX
			// 
			this->textContactX->Location = System::Drawing::Point(55, 24);
			this->textContactX->Name = L"textContactX";
			this->textContactX->Size = System::Drawing::Size(70, 20);
			this->textContactX->TabIndex = 70;
			// 
			// textContactY
			// 
			this->textContactY->Location = System::Drawing::Point(55, 64);
			this->textContactY->Name = L"textContactY";
			this->textContactY->Size = System::Drawing::Size(70, 20);
			this->textContactY->TabIndex = 71;
			// 
			// label134
			// 
			this->label134->AutoSize = true;
			this->label134->Location = System::Drawing::Point(32, 28);
			this->label134->Name = L"label134";
			this->label134->Size = System::Drawing::Size(17, 13);
			this->label134->TabIndex = 72;
			this->label134->Text = L"X:";
			// 
			// label135
			// 
			this->label135->AutoSize = true;
			this->label135->Location = System::Drawing::Point(32, 67);
			this->label135->Name = L"label135";
			this->label135->Size = System::Drawing::Size(17, 13);
			this->label135->TabIndex = 73;
			this->label135->Text = L"Y:";
			// 
			// textContactZ
			// 
			this->textContactZ->Location = System::Drawing::Point(55, 104);
			this->textContactZ->Name = L"textContactZ";
			this->textContactZ->Size = System::Drawing::Size(70, 20);
			this->textContactZ->TabIndex = 74;
			// 
			// label136
			// 
			this->label136->AutoSize = true;
			this->label136->Location = System::Drawing::Point(32, 107);
			this->label136->Name = L"label136";
			this->label136->Size = System::Drawing::Size(17, 13);
			this->label136->TabIndex = 75;
			this->label136->Text = L"Z:";
			// 
			// panelContactList
			// 
			this->panelContactList->Controls->Add(this->groupBox65);
			this->panelContactList->Location = System::Drawing::Point(4, 6);
			this->panelContactList->Name = L"panelContactList";
			this->panelContactList->Size = System::Drawing::Size(200, 606);
			this->panelContactList->TabIndex = 41;
			// 
			// groupBox65
			// 
			this->groupBox65->Controls->Add(this->button74);
			this->groupBox65->Controls->Add(this->button75);
			this->groupBox65->Controls->Add(this->button76);
			this->groupBox65->Controls->Add(this->listContact);
			this->groupBox65->Location = System::Drawing::Point(3, 4);
			this->groupBox65->Name = L"groupBox65";
			this->groupBox65->Size = System::Drawing::Size(195, 599);
			this->groupBox65->TabIndex = 38;
			this->groupBox65->TabStop = false;
			this->groupBox65->Text = L"Contact points defined";
			// 
			// button74
			// 
			this->button74->Location = System::Drawing::Point(14, 21);
			this->button74->Name = L"button74";
			this->button74->Size = System::Drawing::Size(167, 26);
			this->button74->TabIndex = 49;
			this->button74->Text = L"Add a new contact point";
			this->button74->UseVisualStyleBackColor = true;
			this->button74->Click += gcnew System::EventHandler(this, &Form1::button74_Click);
			// 
			// button75
			// 
			this->button75->Location = System::Drawing::Point(14, 562);
			this->button75->Name = L"button75";
			this->button75->Size = System::Drawing::Size(79, 26);
			this->button75->TabIndex = 51;
			this->button75->Text = L"Remove";
			this->button75->UseVisualStyleBackColor = true;
			this->button75->Click += gcnew System::EventHandler(this, &Form1::button75_Click);
			// 
			// button76
			// 
			this->button76->Location = System::Drawing::Point(102, 562);
			this->button76->Name = L"button76";
			this->button76->Size = System::Drawing::Size(79, 26);
			this->button76->TabIndex = 52;
			this->button76->Text = L"Edit";
			this->button76->UseVisualStyleBackColor = true;
			this->button76->Click += gcnew System::EventHandler(this, &Form1::button76_Click);
			// 
			// listContact
			// 
			this->listContact->ContextMenuStrip = this->contextContact;
			this->listContact->FormattingEnabled = true;
			this->listContact->Location = System::Drawing::Point(14, 58);
			this->listContact->Name = L"listContact";
			this->listContact->Size = System::Drawing::Size(167, 498);
			this->listContact->TabIndex = 50;
			this->listContact->MouseDoubleClick += gcnew System::Windows::Forms::MouseEventHandler(this, &Form1::listContact_MouseDoubleClick);
			this->listContact->SelectedIndexChanged += gcnew System::EventHandler(this, &Form1::listContact_SelectedIndexChanged);
			// 
			// contextContact
			// 
			this->contextContact->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(4) {this->toolStripMenuItem10, 
				this->toolStripMenuItem11, this->toolStripSeparator7, this->toolStripMenuItem12});
			this->contextContact->Name = L"contextMaterial";
			this->contextContact->RenderMode = System::Windows::Forms::ToolStripRenderMode::Professional;
			this->contextContact->Size = System::Drawing::Size(173, 76);
			// 
			// toolStripMenuItem10
			// 
			this->toolStripMenuItem10->Name = L"toolStripMenuItem10";
			this->toolStripMenuItem10->Size = System::Drawing::Size(172, 22);
			this->toolStripMenuItem10->Text = L"&Edit";
			this->toolStripMenuItem10->Click += gcnew System::EventHandler(this, &Form1::toolStripMenuItem10_Click);
			// 
			// toolStripMenuItem11
			// 
			this->toolStripMenuItem11->Name = L"toolStripMenuItem11";
			this->toolStripMenuItem11->Size = System::Drawing::Size(172, 22);
			this->toolStripMenuItem11->Text = L"&Remove";
			this->toolStripMenuItem11->Click += gcnew System::EventHandler(this, &Form1::toolStripMenuItem11_Click);
			// 
			// toolStripSeparator7
			// 
			this->toolStripSeparator7->Name = L"toolStripSeparator7";
			this->toolStripSeparator7->Size = System::Drawing::Size(169, 6);
			// 
			// toolStripMenuItem12
			// 
			this->toolStripMenuItem12->Name = L"toolStripMenuItem12";
			this->toolStripMenuItem12->Size = System::Drawing::Size(172, 22);
			this->toolStripMenuItem12->Text = L"&New contact point";
			this->toolStripMenuItem12->Click += gcnew System::EventHandler(this, &Form1::toolStripMenuItem12_Click);
			// 
			// tabPage8
			// 
			this->tabPage8->Controls->Add(this->panelFuelEdit);
			this->tabPage8->Controls->Add(this->panelFuelList);
			this->tabPage8->Location = System::Drawing::Point(4, 22);
			this->tabPage8->Name = L"tabPage8";
			this->tabPage8->Size = System::Drawing::Size(958, 615);
			this->tabPage8->TabIndex = 7;
			this->tabPage8->Text = L"Fuel Tanks";
			this->tabPage8->UseVisualStyleBackColor = true;
			// 
			// panelFuelEdit
			// 
			this->panelFuelEdit->Controls->Add(this->groupBox57);
			this->panelFuelEdit->Controls->Add(this->groupBox55);
			this->panelFuelEdit->Controls->Add(this->button62);
			this->panelFuelEdit->Controls->Add(this->groupBox56);
			this->panelFuelEdit->Controls->Add(this->button63);
			this->panelFuelEdit->Location = System::Drawing::Point(210, 7);
			this->panelFuelEdit->Name = L"panelFuelEdit";
			this->panelFuelEdit->Size = System::Drawing::Size(743, 605);
			this->panelFuelEdit->TabIndex = 91;
			// 
			// groupBox57
			// 
			this->groupBox57->Controls->Add(this->textFuelX);
			this->groupBox57->Controls->Add(this->textFuelY);
			this->groupBox57->Controls->Add(this->label117);
			this->groupBox57->Controls->Add(this->label118);
			this->groupBox57->Controls->Add(this->textFuelZ);
			this->groupBox57->Controls->Add(this->label119);
			this->groupBox57->Location = System::Drawing::Point(316, 3);
			this->groupBox57->Name = L"groupBox57";
			this->groupBox57->Size = System::Drawing::Size(419, 62);
			this->groupBox57->TabIndex = 90;
			this->groupBox57->TabStop = false;
			this->groupBox57->Text = L"Position override";
			// 
			// textFuelX
			// 
			this->textFuelX->Location = System::Drawing::Point(45, 26);
			this->textFuelX->Name = L"textFuelX";
			this->textFuelX->Size = System::Drawing::Size(85, 20);
			this->textFuelX->TabIndex = 70;
			// 
			// textFuelY
			// 
			this->textFuelY->Location = System::Drawing::Point(173, 26);
			this->textFuelY->Name = L"textFuelY";
			this->textFuelY->Size = System::Drawing::Size(85, 20);
			this->textFuelY->TabIndex = 71;
			// 
			// label117
			// 
			this->label117->AutoSize = true;
			this->label117->Location = System::Drawing::Point(22, 28);
			this->label117->Name = L"label117";
			this->label117->Size = System::Drawing::Size(17, 13);
			this->label117->TabIndex = 72;
			this->label117->Text = L"X:";
			// 
			// label118
			// 
			this->label118->AutoSize = true;
			this->label118->Location = System::Drawing::Point(150, 28);
			this->label118->Name = L"label118";
			this->label118->Size = System::Drawing::Size(17, 13);
			this->label118->TabIndex = 73;
			this->label118->Text = L"Y:";
			// 
			// textFuelZ
			// 
			this->textFuelZ->Location = System::Drawing::Point(311, 26);
			this->textFuelZ->Name = L"textFuelZ";
			this->textFuelZ->Size = System::Drawing::Size(85, 20);
			this->textFuelZ->TabIndex = 74;
			this->textFuelZ->TextChanged += gcnew System::EventHandler(this, &Form1::textBox25_TextChanged);
			// 
			// label119
			// 
			this->label119->AutoSize = true;
			this->label119->Location = System::Drawing::Point(288, 29);
			this->label119->Name = L"label119";
			this->label119->Size = System::Drawing::Size(17, 13);
			this->label119->TabIndex = 75;
			this->label119->Text = L"Z:";
			// 
			// groupBox55
			// 
			this->groupBox55->Controls->Add(this->comboTankType);
			this->groupBox55->Controls->Add(this->label112);
			this->groupBox55->Location = System::Drawing::Point(3, 3);
			this->groupBox55->Name = L"groupBox55";
			this->groupBox55->Size = System::Drawing::Size(307, 60);
			this->groupBox55->TabIndex = 42;
			this->groupBox55->TabStop = false;
			this->groupBox55->Text = L"Identifier";
			// 
			// comboTankType
			// 
			this->comboTankType->FormattingEnabled = true;
			this->comboTankType->Location = System::Drawing::Point(103, 24);
			this->comboTankType->Name = L"comboTankType";
			this->comboTankType->Size = System::Drawing::Size(170, 21);
			this->comboTankType->TabIndex = 95;
			// 
			// label112
			// 
			this->label112->AutoSize = true;
			this->label112->Location = System::Drawing::Point(39, 29);
			this->label112->Name = L"label112";
			this->label112->Size = System::Drawing::Size(58, 13);
			this->label112->TabIndex = 68;
			this->label112->Text = L"Tank type:";
			// 
			// button62
			// 
			this->button62->Location = System::Drawing::Point(523, 568);
			this->button62->Name = L"button62";
			this->button62->Size = System::Drawing::Size(103, 28);
			this->button62->TabIndex = 88;
			this->button62->Text = L"OK";
			this->button62->UseVisualStyleBackColor = true;
			this->button62->Click += gcnew System::EventHandler(this, &Form1::button62_Click);
			// 
			// groupBox56
			// 
			this->groupBox56->Controls->Add(this->textTankUsable);
			this->groupBox56->Controls->Add(this->label113);
			this->groupBox56->Controls->Add(this->textTankUnusable);
			this->groupBox56->Controls->Add(this->label115);
			this->groupBox56->Location = System::Drawing::Point(4, 69);
			this->groupBox56->Name = L"groupBox56";
			this->groupBox56->Size = System::Drawing::Size(389, 60);
			this->groupBox56->TabIndex = 87;
			this->groupBox56->TabStop = false;
			this->groupBox56->Text = L"Capacities";
			// 
			// textTankUsable
			// 
			this->textTankUsable->Location = System::Drawing::Point(108, 26);
			this->textTankUsable->Name = L"textTankUsable";
			this->textTankUsable->Size = System::Drawing::Size(70, 20);
			this->textTankUsable->TabIndex = 70;
			// 
			// label113
			// 
			this->label113->AutoSize = true;
			this->label113->Location = System::Drawing::Point(15, 29);
			this->label113->Name = L"label113";
			this->label113->Size = System::Drawing::Size(87, 13);
			this->label113->TabIndex = 72;
			this->label113->Text = L"Usable (Gallons):";
			// 
			// textTankUnusable
			// 
			this->textTankUnusable->Location = System::Drawing::Point(306, 26);
			this->textTankUnusable->Name = L"textTankUnusable";
			this->textTankUnusable->Size = System::Drawing::Size(70, 20);
			this->textTankUnusable->TabIndex = 74;
			// 
			// label115
			// 
			this->label115->AutoSize = true;
			this->label115->Location = System::Drawing::Point(201, 29);
			this->label115->Name = L"label115";
			this->label115->Size = System::Drawing::Size(99, 13);
			this->label115->TabIndex = 75;
			this->label115->Text = L"Unusable (Gallons):";
			// 
			// button63
			// 
			this->button63->Location = System::Drawing::Point(632, 568);
			this->button63->Name = L"button63";
			this->button63->Size = System::Drawing::Size(103, 28);
			this->button63->TabIndex = 89;
			this->button63->Text = L"Cancel";
			this->button63->UseVisualStyleBackColor = true;
			this->button63->Click += gcnew System::EventHandler(this, &Form1::button63_Click);
			// 
			// panelFuelList
			// 
			this->panelFuelList->Controls->Add(this->groupBox54);
			this->panelFuelList->Location = System::Drawing::Point(4, 6);
			this->panelFuelList->Name = L"panelFuelList";
			this->panelFuelList->Size = System::Drawing::Size(204, 606);
			this->panelFuelList->TabIndex = 39;
			// 
			// groupBox54
			// 
			this->groupBox54->Controls->Add(this->button59);
			this->groupBox54->Controls->Add(this->button60);
			this->groupBox54->Controls->Add(this->button61);
			this->groupBox54->Controls->Add(this->listFuel);
			this->groupBox54->Location = System::Drawing::Point(3, 4);
			this->groupBox54->Name = L"groupBox54";
			this->groupBox54->Size = System::Drawing::Size(195, 599);
			this->groupBox54->TabIndex = 38;
			this->groupBox54->TabStop = false;
			this->groupBox54->Text = L"Fuel tanks defined";
			// 
			// button59
			// 
			this->button59->Location = System::Drawing::Point(14, 21);
			this->button59->Name = L"button59";
			this->button59->Size = System::Drawing::Size(167, 26);
			this->button59->TabIndex = 49;
			this->button59->Text = L"Add a new fuel tank";
			this->button59->UseVisualStyleBackColor = true;
			this->button59->Click += gcnew System::EventHandler(this, &Form1::button59_Click);
			// 
			// button60
			// 
			this->button60->Location = System::Drawing::Point(14, 562);
			this->button60->Name = L"button60";
			this->button60->Size = System::Drawing::Size(79, 26);
			this->button60->TabIndex = 51;
			this->button60->Text = L"Remove";
			this->button60->UseVisualStyleBackColor = true;
			this->button60->Click += gcnew System::EventHandler(this, &Form1::button60_Click);
			// 
			// button61
			// 
			this->button61->Location = System::Drawing::Point(102, 562);
			this->button61->Name = L"button61";
			this->button61->Size = System::Drawing::Size(79, 26);
			this->button61->TabIndex = 52;
			this->button61->Text = L"Edit";
			this->button61->UseVisualStyleBackColor = true;
			this->button61->Click += gcnew System::EventHandler(this, &Form1::button61_Click);
			// 
			// listFuel
			// 
			this->listFuel->ContextMenuStrip = this->contextFuel;
			this->listFuel->FormattingEnabled = true;
			this->listFuel->Location = System::Drawing::Point(14, 58);
			this->listFuel->Name = L"listFuel";
			this->listFuel->Size = System::Drawing::Size(167, 498);
			this->listFuel->TabIndex = 50;
			this->listFuel->MouseDoubleClick += gcnew System::Windows::Forms::MouseEventHandler(this, &Form1::listFuel_MouseDoubleClick);
			this->listFuel->SelectedIndexChanged += gcnew System::EventHandler(this, &Form1::listFuel_SelectedIndexChanged);
			// 
			// contextFuel
			// 
			this->contextFuel->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(4) {this->toolStripMenuItem13, 
				this->toolStripMenuItem14, this->toolStripSeparator8, this->toolStripMenuItem15});
			this->contextFuel->Name = L"contextMaterial";
			this->contextFuel->RenderMode = System::Windows::Forms::ToolStripRenderMode::Professional;
			this->contextFuel->Size = System::Drawing::Size(148, 76);
			// 
			// toolStripMenuItem13
			// 
			this->toolStripMenuItem13->Name = L"toolStripMenuItem13";
			this->toolStripMenuItem13->Size = System::Drawing::Size(147, 22);
			this->toolStripMenuItem13->Text = L"&Edit";
			this->toolStripMenuItem13->Click += gcnew System::EventHandler(this, &Form1::toolStripMenuItem13_Click);
			// 
			// toolStripMenuItem14
			// 
			this->toolStripMenuItem14->Name = L"toolStripMenuItem14";
			this->toolStripMenuItem14->Size = System::Drawing::Size(147, 22);
			this->toolStripMenuItem14->Text = L"&Remove";
			this->toolStripMenuItem14->Click += gcnew System::EventHandler(this, &Form1::toolStripMenuItem14_Click);
			// 
			// toolStripSeparator8
			// 
			this->toolStripSeparator8->Name = L"toolStripSeparator8";
			this->toolStripSeparator8->Size = System::Drawing::Size(144, 6);
			// 
			// toolStripMenuItem15
			// 
			this->toolStripMenuItem15->Name = L"toolStripMenuItem15";
			this->toolStripMenuItem15->Size = System::Drawing::Size(147, 22);
			this->toolStripMenuItem15->Text = L"&New fuel tank";
			this->toolStripMenuItem15->Click += gcnew System::EventHandler(this, &Form1::toolStripMenuItem15_Click);
			// 
			// tabPage7
			// 
			this->tabPage7->Controls->Add(this->panelWeightEdit);
			this->tabPage7->Controls->Add(this->panelWeightList);
			this->tabPage7->Location = System::Drawing::Point(4, 22);
			this->tabPage7->Name = L"tabPage7";
			this->tabPage7->Size = System::Drawing::Size(958, 615);
			this->tabPage7->TabIndex = 6;
			this->tabPage7->Text = L"Weight Stations";
			this->tabPage7->UseVisualStyleBackColor = true;
			// 
			// panelWeightEdit
			// 
			this->panelWeightEdit->Controls->Add(this->groupBox45);
			this->panelWeightEdit->Controls->Add(this->button47);
			this->panelWeightEdit->Controls->Add(this->groupBox49);
			this->panelWeightEdit->Controls->Add(this->button50);
			this->panelWeightEdit->Location = System::Drawing::Point(208, 7);
			this->panelWeightEdit->Name = L"panelWeightEdit";
			this->panelWeightEdit->Size = System::Drawing::Size(743, 605);
			this->panelWeightEdit->TabIndex = 90;
			// 
			// groupBox45
			// 
			this->groupBox45->Controls->Add(this->textWeightNumber);
			this->groupBox45->Controls->Add(this->label144);
			this->groupBox45->Controls->Add(this->textWeightWeight);
			this->groupBox45->Controls->Add(this->label86);
			this->groupBox45->Controls->Add(this->textWeightTitle);
			this->groupBox45->Controls->Add(this->label85);
			this->groupBox45->Location = System::Drawing::Point(3, 3);
			this->groupBox45->Name = L"groupBox45";
			this->groupBox45->Size = System::Drawing::Size(372, 95);
			this->groupBox45->TabIndex = 42;
			this->groupBox45->TabStop = false;
			this->groupBox45->Text = L"Settings";
			// 
			// textWeightNumber
			// 
			this->textWeightNumber->Location = System::Drawing::Point(74, 30);
			this->textWeightNumber->Name = L"textWeightNumber";
			this->textWeightNumber->Size = System::Drawing::Size(48, 20);
			this->textWeightNumber->TabIndex = 73;
			// 
			// label144
			// 
			this->label144->AutoSize = true;
			this->label144->Location = System::Drawing::Point(21, 33);
			this->label144->Name = L"label144";
			this->label144->Size = System::Drawing::Size(47, 13);
			this->label144->TabIndex = 72;
			this->label144->Text = L"Number:";
			// 
			// textWeightWeight
			// 
			this->textWeightWeight->Location = System::Drawing::Point(283, 64);
			this->textWeightWeight->Name = L"textWeightWeight";
			this->textWeightWeight->Size = System::Drawing::Size(67, 20);
			this->textWeightWeight->TabIndex = 71;
			// 
			// label86
			// 
			this->label86->AutoSize = true;
			this->label86->Location = System::Drawing::Point(216, 67);
			this->label86->Name = L"label86";
			this->label86->Size = System::Drawing::Size(61, 13);
			this->label86->TabIndex = 70;
			this->label86->Text = L"Weight (lb):";
			// 
			// textWeightTitle
			// 
			this->textWeightTitle->Location = System::Drawing::Point(181, 30);
			this->textWeightTitle->Name = L"textWeightTitle";
			this->textWeightTitle->Size = System::Drawing::Size(169, 20);
			this->textWeightTitle->TabIndex = 69;
			// 
			// label85
			// 
			this->label85->AutoSize = true;
			this->label85->Location = System::Drawing::Point(137, 33);
			this->label85->Name = L"label85";
			this->label85->Size = System::Drawing::Size(38, 13);
			this->label85->TabIndex = 68;
			this->label85->Text = L"Name:";
			// 
			// button47
			// 
			this->button47->Location = System::Drawing::Point(525, 568);
			this->button47->Name = L"button47";
			this->button47->Size = System::Drawing::Size(103, 28);
			this->button47->TabIndex = 88;
			this->button47->Text = L"OK";
			this->button47->UseVisualStyleBackColor = true;
			this->button47->Click += gcnew System::EventHandler(this, &Form1::button47_Click_1);
			// 
			// groupBox49
			// 
			this->groupBox49->Controls->Add(this->textWeightX);
			this->groupBox49->Controls->Add(this->textWeightY);
			this->groupBox49->Controls->Add(this->label87);
			this->groupBox49->Controls->Add(this->label88);
			this->groupBox49->Controls->Add(this->textWeightZ);
			this->groupBox49->Controls->Add(this->label89);
			this->groupBox49->Location = System::Drawing::Point(381, 3);
			this->groupBox49->Name = L"groupBox49";
			this->groupBox49->Size = System::Drawing::Size(357, 62);
			this->groupBox49->TabIndex = 87;
			this->groupBox49->TabStop = false;
			this->groupBox49->Text = L"Position override";
			// 
			// textWeightX
			// 
			this->textWeightX->Location = System::Drawing::Point(39, 26);
			this->textWeightX->Name = L"textWeightX";
			this->textWeightX->Size = System::Drawing::Size(70, 20);
			this->textWeightX->TabIndex = 70;
			// 
			// textWeightY
			// 
			this->textWeightY->Location = System::Drawing::Point(150, 26);
			this->textWeightY->Name = L"textWeightY";
			this->textWeightY->Size = System::Drawing::Size(70, 20);
			this->textWeightY->TabIndex = 71;
			this->textWeightY->TextChanged += gcnew System::EventHandler(this, &Form1::textBox22_TextChanged);
			// 
			// label87
			// 
			this->label87->AutoSize = true;
			this->label87->Location = System::Drawing::Point(16, 28);
			this->label87->Name = L"label87";
			this->label87->Size = System::Drawing::Size(17, 13);
			this->label87->TabIndex = 72;
			this->label87->Text = L"X:";
			// 
			// label88
			// 
			this->label88->AutoSize = true;
			this->label88->Location = System::Drawing::Point(127, 28);
			this->label88->Name = L"label88";
			this->label88->Size = System::Drawing::Size(17, 13);
			this->label88->TabIndex = 73;
			this->label88->Text = L"Y:";
			// 
			// textWeightZ
			// 
			this->textWeightZ->Location = System::Drawing::Point(265, 26);
			this->textWeightZ->Name = L"textWeightZ";
			this->textWeightZ->Size = System::Drawing::Size(70, 20);
			this->textWeightZ->TabIndex = 74;
			// 
			// label89
			// 
			this->label89->AutoSize = true;
			this->label89->Location = System::Drawing::Point(242, 29);
			this->label89->Name = L"label89";
			this->label89->Size = System::Drawing::Size(17, 13);
			this->label89->TabIndex = 75;
			this->label89->Text = L"Z:";
			// 
			// button50
			// 
			this->button50->Location = System::Drawing::Point(634, 568);
			this->button50->Name = L"button50";
			this->button50->Size = System::Drawing::Size(103, 28);
			this->button50->TabIndex = 89;
			this->button50->Text = L"Cancel";
			this->button50->UseVisualStyleBackColor = true;
			this->button50->Click += gcnew System::EventHandler(this, &Form1::button50_Click_1);
			// 
			// panelWeightList
			// 
			this->panelWeightList->Controls->Add(this->groupBox40);
			this->panelWeightList->Location = System::Drawing::Point(4, 6);
			this->panelWeightList->Name = L"panelWeightList";
			this->panelWeightList->Size = System::Drawing::Size(201, 606);
			this->panelWeightList->TabIndex = 41;
			// 
			// groupBox40
			// 
			this->groupBox40->Controls->Add(this->button44);
			this->groupBox40->Controls->Add(this->button45);
			this->groupBox40->Controls->Add(this->button46);
			this->groupBox40->Controls->Add(this->listWeights);
			this->groupBox40->Location = System::Drawing::Point(3, 4);
			this->groupBox40->Name = L"groupBox40";
			this->groupBox40->Size = System::Drawing::Size(195, 599);
			this->groupBox40->TabIndex = 38;
			this->groupBox40->TabStop = false;
			this->groupBox40->Text = L"Weight stations defined";
			// 
			// button44
			// 
			this->button44->Location = System::Drawing::Point(14, 21);
			this->button44->Name = L"button44";
			this->button44->Size = System::Drawing::Size(167, 26);
			this->button44->TabIndex = 49;
			this->button44->Text = L"Add a new weight station";
			this->button44->UseVisualStyleBackColor = true;
			this->button44->Click += gcnew System::EventHandler(this, &Form1::button44_Click);
			// 
			// button45
			// 
			this->button45->Location = System::Drawing::Point(14, 562);
			this->button45->Name = L"button45";
			this->button45->Size = System::Drawing::Size(79, 26);
			this->button45->TabIndex = 51;
			this->button45->Text = L"Remove";
			this->button45->UseVisualStyleBackColor = true;
			this->button45->Click += gcnew System::EventHandler(this, &Form1::button45_Click);
			// 
			// button46
			// 
			this->button46->Location = System::Drawing::Point(102, 562);
			this->button46->Name = L"button46";
			this->button46->Size = System::Drawing::Size(79, 26);
			this->button46->TabIndex = 52;
			this->button46->Text = L"Edit";
			this->button46->UseVisualStyleBackColor = true;
			this->button46->Click += gcnew System::EventHandler(this, &Form1::button46_Click);
			// 
			// listWeights
			// 
			this->listWeights->ContextMenuStrip = this->contextStation;
			this->listWeights->FormattingEnabled = true;
			this->listWeights->Location = System::Drawing::Point(14, 58);
			this->listWeights->Name = L"listWeights";
			this->listWeights->Size = System::Drawing::Size(167, 498);
			this->listWeights->TabIndex = 50;
			this->listWeights->MouseDoubleClick += gcnew System::Windows::Forms::MouseEventHandler(this, &Form1::listWeights_MouseDoubleClick);
			this->listWeights->SelectedIndexChanged += gcnew System::EventHandler(this, &Form1::listWeights_SelectedIndexChanged);
			// 
			// contextStation
			// 
			this->contextStation->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(4) {this->toolStripMenuItem16, 
				this->toolStripMenuItem17, this->toolStripSeparator9, this->toolStripMenuItem18});
			this->contextStation->Name = L"contextMaterial";
			this->contextStation->RenderMode = System::Windows::Forms::ToolStripRenderMode::Professional;
			this->contextStation->Size = System::Drawing::Size(177, 76);
			// 
			// toolStripMenuItem16
			// 
			this->toolStripMenuItem16->Name = L"toolStripMenuItem16";
			this->toolStripMenuItem16->Size = System::Drawing::Size(176, 22);
			this->toolStripMenuItem16->Text = L"&Edit";
			this->toolStripMenuItem16->Click += gcnew System::EventHandler(this, &Form1::toolStripMenuItem16_Click);
			// 
			// toolStripMenuItem17
			// 
			this->toolStripMenuItem17->Name = L"toolStripMenuItem17";
			this->toolStripMenuItem17->Size = System::Drawing::Size(176, 22);
			this->toolStripMenuItem17->Text = L"&Remove";
			this->toolStripMenuItem17->Click += gcnew System::EventHandler(this, &Form1::toolStripMenuItem17_Click);
			// 
			// toolStripSeparator9
			// 
			this->toolStripSeparator9->Name = L"toolStripSeparator9";
			this->toolStripSeparator9->Size = System::Drawing::Size(173, 6);
			// 
			// toolStripMenuItem18
			// 
			this->toolStripMenuItem18->Name = L"toolStripMenuItem18";
			this->toolStripMenuItem18->Size = System::Drawing::Size(176, 22);
			this->toolStripMenuItem18->Text = L"&New weight station";
			this->toolStripMenuItem18->Click += gcnew System::EventHandler(this, &Form1::toolStripMenuItem18_Click);
			// 
			// tabPage12
			// 
			this->tabPage12->Controls->Add(this->panelExitsEdit);
			this->tabPage12->Controls->Add(this->panelExitsList);
			this->tabPage12->Location = System::Drawing::Point(4, 22);
			this->tabPage12->Name = L"tabPage12";
			this->tabPage12->Size = System::Drawing::Size(958, 615);
			this->tabPage12->TabIndex = 11;
			this->tabPage12->Text = L"Exits";
			this->tabPage12->UseVisualStyleBackColor = true;
			// 
			// panelExitsEdit
			// 
			this->panelExitsEdit->Controls->Add(this->groupBox52);
			this->panelExitsEdit->Controls->Add(this->button57);
			this->panelExitsEdit->Controls->Add(this->groupBox53);
			this->panelExitsEdit->Controls->Add(this->button58);
			this->panelExitsEdit->Location = System::Drawing::Point(208, 7);
			this->panelExitsEdit->Name = L"panelExitsEdit";
			this->panelExitsEdit->Size = System::Drawing::Size(743, 605);
			this->panelExitsEdit->TabIndex = 91;
			// 
			// groupBox52
			// 
			this->groupBox52->Controls->Add(this->textExitNumber);
			this->groupBox52->Controls->Add(this->label110);
			this->groupBox52->Controls->Add(this->comboExitType);
			this->groupBox52->Controls->Add(this->label90);
			this->groupBox52->Controls->Add(this->textExitSpeed);
			this->groupBox52->Controls->Add(this->label91);
			this->groupBox52->Location = System::Drawing::Point(3, 3);
			this->groupBox52->Name = L"groupBox52";
			this->groupBox52->Size = System::Drawing::Size(339, 85);
			this->groupBox52->TabIndex = 42;
			this->groupBox52->TabStop = false;
			this->groupBox52->Text = L"Settings";
			// 
			// textExitNumber
			// 
			this->textExitNumber->Location = System::Drawing::Point(73, 17);
			this->textExitNumber->Name = L"textExitNumber";
			this->textExitNumber->Size = System::Drawing::Size(51, 20);
			this->textExitNumber->TabIndex = 104;
			// 
			// label110
			// 
			this->label110->AutoSize = true;
			this->label110->Location = System::Drawing::Point(20, 20);
			this->label110->Name = L"label110";
			this->label110->Size = System::Drawing::Size(47, 13);
			this->label110->TabIndex = 103;
			this->label110->Text = L"Number:";
			// 
			// comboExitType
			// 
			this->comboExitType->FormattingEnabled = true;
			this->comboExitType->Location = System::Drawing::Point(216, 17);
			this->comboExitType->Name = L"comboExitType";
			this->comboExitType->Size = System::Drawing::Size(93, 21);
			this->comboExitType->TabIndex = 102;
			// 
			// label90
			// 
			this->label90->AutoSize = true;
			this->label90->Location = System::Drawing::Point(176, 20);
			this->label90->Name = L"label90";
			this->label90->Size = System::Drawing::Size(34, 13);
			this->label90->TabIndex = 70;
			this->label90->Text = L"Type:";
			// 
			// textExitSpeed
			// 
			this->textExitSpeed->Location = System::Drawing::Point(147, 53);
			this->textExitSpeed->Name = L"textExitSpeed";
			this->textExitSpeed->Size = System::Drawing::Size(51, 20);
			this->textExitSpeed->TabIndex = 69;
			// 
			// label91
			// 
			this->label91->AutoSize = true;
			this->label91->Location = System::Drawing::Point(20, 56);
			this->label91->Name = L"label91";
			this->label91->Size = System::Drawing::Size(121, 13);
			this->label91->TabIndex = 68;
			this->label91->Text = L"Opening time (seconds):";
			// 
			// button57
			// 
			this->button57->Location = System::Drawing::Point(525, 568);
			this->button57->Name = L"button57";
			this->button57->Size = System::Drawing::Size(103, 28);
			this->button57->TabIndex = 88;
			this->button57->Text = L"OK";
			this->button57->UseVisualStyleBackColor = true;
			this->button57->Click += gcnew System::EventHandler(this, &Form1::button57_Click);
			// 
			// groupBox53
			// 
			this->groupBox53->Controls->Add(this->textExitX);
			this->groupBox53->Controls->Add(this->textExitY);
			this->groupBox53->Controls->Add(this->label95);
			this->groupBox53->Controls->Add(this->label108);
			this->groupBox53->Controls->Add(this->textExitZ);
			this->groupBox53->Controls->Add(this->label109);
			this->groupBox53->Location = System::Drawing::Point(351, 3);
			this->groupBox53->Name = L"groupBox53";
			this->groupBox53->Size = System::Drawing::Size(387, 62);
			this->groupBox53->TabIndex = 87;
			this->groupBox53->TabStop = false;
			this->groupBox53->Text = L"Position override";
			// 
			// textExitX
			// 
			this->textExitX->Location = System::Drawing::Point(39, 26);
			this->textExitX->Name = L"textExitX";
			this->textExitX->Size = System::Drawing::Size(70, 20);
			this->textExitX->TabIndex = 70;
			// 
			// textExitY
			// 
			this->textExitY->Location = System::Drawing::Point(163, 26);
			this->textExitY->Name = L"textExitY";
			this->textExitY->Size = System::Drawing::Size(70, 20);
			this->textExitY->TabIndex = 71;
			// 
			// label95
			// 
			this->label95->AutoSize = true;
			this->label95->Location = System::Drawing::Point(16, 28);
			this->label95->Name = L"label95";
			this->label95->Size = System::Drawing::Size(17, 13);
			this->label95->TabIndex = 72;
			this->label95->Text = L"X:";
			// 
			// label108
			// 
			this->label108->AutoSize = true;
			this->label108->Location = System::Drawing::Point(140, 28);
			this->label108->Name = L"label108";
			this->label108->Size = System::Drawing::Size(17, 13);
			this->label108->TabIndex = 73;
			this->label108->Text = L"Y:";
			// 
			// textExitZ
			// 
			this->textExitZ->Location = System::Drawing::Point(293, 26);
			this->textExitZ->Name = L"textExitZ";
			this->textExitZ->Size = System::Drawing::Size(70, 20);
			this->textExitZ->TabIndex = 74;
			// 
			// label109
			// 
			this->label109->AutoSize = true;
			this->label109->Location = System::Drawing::Point(270, 29);
			this->label109->Name = L"label109";
			this->label109->Size = System::Drawing::Size(17, 13);
			this->label109->TabIndex = 75;
			this->label109->Text = L"Z:";
			// 
			// button58
			// 
			this->button58->Location = System::Drawing::Point(634, 568);
			this->button58->Name = L"button58";
			this->button58->Size = System::Drawing::Size(103, 28);
			this->button58->TabIndex = 89;
			this->button58->Text = L"Cancel";
			this->button58->UseVisualStyleBackColor = true;
			this->button58->Click += gcnew System::EventHandler(this, &Form1::button58_Click);
			// 
			// panelExitsList
			// 
			this->panelExitsList->Controls->Add(this->groupBox51);
			this->panelExitsList->Location = System::Drawing::Point(4, 6);
			this->panelExitsList->Name = L"panelExitsList";
			this->panelExitsList->Size = System::Drawing::Size(201, 606);
			this->panelExitsList->TabIndex = 42;
			// 
			// groupBox51
			// 
			this->groupBox51->Controls->Add(this->button54);
			this->groupBox51->Controls->Add(this->button55);
			this->groupBox51->Controls->Add(this->button56);
			this->groupBox51->Controls->Add(this->listExits);
			this->groupBox51->Location = System::Drawing::Point(3, 4);
			this->groupBox51->Name = L"groupBox51";
			this->groupBox51->Size = System::Drawing::Size(195, 599);
			this->groupBox51->TabIndex = 38;
			this->groupBox51->TabStop = false;
			this->groupBox51->Text = L"Exits defined";
			// 
			// button54
			// 
			this->button54->Location = System::Drawing::Point(14, 21);
			this->button54->Name = L"button54";
			this->button54->Size = System::Drawing::Size(167, 26);
			this->button54->TabIndex = 49;
			this->button54->Text = L"Add a new exit";
			this->button54->UseVisualStyleBackColor = true;
			this->button54->Click += gcnew System::EventHandler(this, &Form1::button54_Click);
			// 
			// button55
			// 
			this->button55->Location = System::Drawing::Point(14, 562);
			this->button55->Name = L"button55";
			this->button55->Size = System::Drawing::Size(79, 26);
			this->button55->TabIndex = 51;
			this->button55->Text = L"Remove";
			this->button55->UseVisualStyleBackColor = true;
			this->button55->Click += gcnew System::EventHandler(this, &Form1::button55_Click);
			// 
			// button56
			// 
			this->button56->Location = System::Drawing::Point(102, 562);
			this->button56->Name = L"button56";
			this->button56->Size = System::Drawing::Size(79, 26);
			this->button56->TabIndex = 52;
			this->button56->Text = L"Edit";
			this->button56->UseVisualStyleBackColor = true;
			this->button56->Click += gcnew System::EventHandler(this, &Form1::button56_Click);
			// 
			// listExits
			// 
			this->listExits->ContextMenuStrip = this->contextExit;
			this->listExits->FormattingEnabled = true;
			this->listExits->Location = System::Drawing::Point(14, 58);
			this->listExits->Name = L"listExits";
			this->listExits->Size = System::Drawing::Size(167, 498);
			this->listExits->TabIndex = 50;
			this->listExits->MouseDoubleClick += gcnew System::Windows::Forms::MouseEventHandler(this, &Form1::listExits_MouseDoubleClick);
			this->listExits->SelectedIndexChanged += gcnew System::EventHandler(this, &Form1::listExits_SelectedIndexChanged);
			// 
			// contextExit
			// 
			this->contextExit->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(4) {this->toolStripMenuItem19, 
				this->toolStripMenuItem20, this->toolStripSeparator10, this->toolStripMenuItem21});
			this->contextExit->Name = L"contextMaterial";
			this->contextExit->RenderMode = System::Windows::Forms::ToolStripRenderMode::Professional;
			this->contextExit->Size = System::Drawing::Size(120, 76);
			// 
			// toolStripMenuItem19
			// 
			this->toolStripMenuItem19->Name = L"toolStripMenuItem19";
			this->toolStripMenuItem19->Size = System::Drawing::Size(119, 22);
			this->toolStripMenuItem19->Text = L"&Edit";
			this->toolStripMenuItem19->Click += gcnew System::EventHandler(this, &Form1::toolStripMenuItem19_Click);
			// 
			// toolStripMenuItem20
			// 
			this->toolStripMenuItem20->Name = L"toolStripMenuItem20";
			this->toolStripMenuItem20->Size = System::Drawing::Size(119, 22);
			this->toolStripMenuItem20->Text = L"&Remove";
			this->toolStripMenuItem20->Click += gcnew System::EventHandler(this, &Form1::toolStripMenuItem20_Click);
			// 
			// toolStripSeparator10
			// 
			this->toolStripSeparator10->Name = L"toolStripSeparator10";
			this->toolStripSeparator10->Size = System::Drawing::Size(116, 6);
			// 
			// toolStripMenuItem21
			// 
			this->toolStripMenuItem21->Name = L"toolStripMenuItem21";
			this->toolStripMenuItem21->Size = System::Drawing::Size(119, 22);
			this->toolStripMenuItem21->Text = L"&New exit";
			this->toolStripMenuItem21->Click += gcnew System::EventHandler(this, &Form1::toolStripMenuItem21_Click);
			// 
			// tabPage9
			// 
			this->tabPage9->Controls->Add(this->panelSmokeEdit);
			this->tabPage9->Controls->Add(this->panelSmokeList);
			this->tabPage9->Location = System::Drawing::Point(4, 22);
			this->tabPage9->Name = L"tabPage9";
			this->tabPage9->Size = System::Drawing::Size(958, 615);
			this->tabPage9->TabIndex = 8;
			this->tabPage9->Text = L"Smoke System";
			this->tabPage9->UseVisualStyleBackColor = true;
			// 
			// panelSmokeEdit
			// 
			this->panelSmokeEdit->Controls->Add(this->groupBox59);
			this->panelSmokeEdit->Controls->Add(this->button67);
			this->panelSmokeEdit->Controls->Add(this->groupBox60);
			this->panelSmokeEdit->Controls->Add(this->button68);
			this->panelSmokeEdit->Location = System::Drawing::Point(208, 7);
			this->panelSmokeEdit->Name = L"panelSmokeEdit";
			this->panelSmokeEdit->Size = System::Drawing::Size(743, 605);
			this->panelSmokeEdit->TabIndex = 92;
			// 
			// groupBox59
			// 
			this->groupBox59->Controls->Add(this->textSmokeNumber);
			this->groupBox59->Controls->Add(this->label120);
			this->groupBox59->Controls->Add(this->textSmokeEffect);
			this->groupBox59->Controls->Add(this->label122);
			this->groupBox59->Location = System::Drawing::Point(3, 3);
			this->groupBox59->Name = L"groupBox59";
			this->groupBox59->Size = System::Drawing::Size(372, 62);
			this->groupBox59->TabIndex = 42;
			this->groupBox59->TabStop = false;
			this->groupBox59->Text = L"Settings";
			// 
			// textSmokeNumber
			// 
			this->textSmokeNumber->Location = System::Drawing::Point(66, 25);
			this->textSmokeNumber->Name = L"textSmokeNumber";
			this->textSmokeNumber->Size = System::Drawing::Size(51, 20);
			this->textSmokeNumber->TabIndex = 104;
			// 
			// label120
			// 
			this->label120->AutoSize = true;
			this->label120->Location = System::Drawing::Point(16, 28);
			this->label120->Name = L"label120";
			this->label120->Size = System::Drawing::Size(47, 13);
			this->label120->TabIndex = 103;
			this->label120->Text = L"Number:";
			// 
			// textSmokeEffect
			// 
			this->textSmokeEffect->Location = System::Drawing::Point(235, 25);
			this->textSmokeEffect->Name = L"textSmokeEffect";
			this->textSmokeEffect->Size = System::Drawing::Size(114, 20);
			this->textSmokeEffect->TabIndex = 69;
			// 
			// label122
			// 
			this->label122->AutoSize = true;
			this->label122->Location = System::Drawing::Point(133, 28);
			this->label122->Name = L"label122";
			this->label122->Size = System::Drawing::Size(98, 13);
			this->label122->TabIndex = 68;
			this->label122->Text = L"Effect (exclude .fx):";
			// 
			// button67
			// 
			this->button67->Location = System::Drawing::Point(525, 568);
			this->button67->Name = L"button67";
			this->button67->Size = System::Drawing::Size(103, 28);
			this->button67->TabIndex = 88;
			this->button67->Text = L"OK";
			this->button67->UseVisualStyleBackColor = true;
			this->button67->Click += gcnew System::EventHandler(this, &Form1::button67_Click);
			// 
			// groupBox60
			// 
			this->groupBox60->Controls->Add(this->textSmokeX);
			this->groupBox60->Controls->Add(this->textSmokeY);
			this->groupBox60->Controls->Add(this->label123);
			this->groupBox60->Controls->Add(this->label124);
			this->groupBox60->Controls->Add(this->textSmokeZ);
			this->groupBox60->Controls->Add(this->label125);
			this->groupBox60->Location = System::Drawing::Point(381, 3);
			this->groupBox60->Name = L"groupBox60";
			this->groupBox60->Size = System::Drawing::Size(357, 62);
			this->groupBox60->TabIndex = 87;
			this->groupBox60->TabStop = false;
			this->groupBox60->Text = L"Position override";
			// 
			// textSmokeX
			// 
			this->textSmokeX->Location = System::Drawing::Point(39, 26);
			this->textSmokeX->Name = L"textSmokeX";
			this->textSmokeX->Size = System::Drawing::Size(70, 20);
			this->textSmokeX->TabIndex = 70;
			// 
			// textSmokeY
			// 
			this->textSmokeY->Location = System::Drawing::Point(150, 26);
			this->textSmokeY->Name = L"textSmokeY";
			this->textSmokeY->Size = System::Drawing::Size(70, 20);
			this->textSmokeY->TabIndex = 71;
			// 
			// label123
			// 
			this->label123->AutoSize = true;
			this->label123->Location = System::Drawing::Point(16, 28);
			this->label123->Name = L"label123";
			this->label123->Size = System::Drawing::Size(17, 13);
			this->label123->TabIndex = 72;
			this->label123->Text = L"X:";
			// 
			// label124
			// 
			this->label124->AutoSize = true;
			this->label124->Location = System::Drawing::Point(127, 28);
			this->label124->Name = L"label124";
			this->label124->Size = System::Drawing::Size(17, 13);
			this->label124->TabIndex = 73;
			this->label124->Text = L"Y:";
			// 
			// textSmokeZ
			// 
			this->textSmokeZ->Location = System::Drawing::Point(265, 26);
			this->textSmokeZ->Name = L"textSmokeZ";
			this->textSmokeZ->Size = System::Drawing::Size(70, 20);
			this->textSmokeZ->TabIndex = 74;
			// 
			// label125
			// 
			this->label125->AutoSize = true;
			this->label125->Location = System::Drawing::Point(242, 29);
			this->label125->Name = L"label125";
			this->label125->Size = System::Drawing::Size(17, 13);
			this->label125->TabIndex = 75;
			this->label125->Text = L"Z:";
			// 
			// button68
			// 
			this->button68->Location = System::Drawing::Point(634, 568);
			this->button68->Name = L"button68";
			this->button68->Size = System::Drawing::Size(103, 28);
			this->button68->TabIndex = 89;
			this->button68->Text = L"Cancel";
			this->button68->UseVisualStyleBackColor = true;
			this->button68->Click += gcnew System::EventHandler(this, &Form1::button68_Click);
			// 
			// panelSmokeList
			// 
			this->panelSmokeList->Controls->Add(this->groupBox58);
			this->panelSmokeList->Location = System::Drawing::Point(4, 6);
			this->panelSmokeList->Name = L"panelSmokeList";
			this->panelSmokeList->Size = System::Drawing::Size(204, 606);
			this->panelSmokeList->TabIndex = 40;
			// 
			// groupBox58
			// 
			this->groupBox58->Controls->Add(this->button64);
			this->groupBox58->Controls->Add(this->button65);
			this->groupBox58->Controls->Add(this->button66);
			this->groupBox58->Controls->Add(this->listSmoke);
			this->groupBox58->Location = System::Drawing::Point(3, 4);
			this->groupBox58->Name = L"groupBox58";
			this->groupBox58->Size = System::Drawing::Size(195, 599);
			this->groupBox58->TabIndex = 38;
			this->groupBox58->TabStop = false;
			this->groupBox58->Text = L"Smoke emitters defined";
			// 
			// button64
			// 
			this->button64->Location = System::Drawing::Point(14, 21);
			this->button64->Name = L"button64";
			this->button64->Size = System::Drawing::Size(167, 26);
			this->button64->TabIndex = 49;
			this->button64->Text = L"Add a new smoke emitter";
			this->button64->UseVisualStyleBackColor = true;
			this->button64->Click += gcnew System::EventHandler(this, &Form1::button64_Click);
			// 
			// button65
			// 
			this->button65->Location = System::Drawing::Point(14, 562);
			this->button65->Name = L"button65";
			this->button65->Size = System::Drawing::Size(79, 26);
			this->button65->TabIndex = 51;
			this->button65->Text = L"Remove";
			this->button65->UseVisualStyleBackColor = true;
			this->button65->Click += gcnew System::EventHandler(this, &Form1::button65_Click);
			// 
			// button66
			// 
			this->button66->Location = System::Drawing::Point(102, 562);
			this->button66->Name = L"button66";
			this->button66->Size = System::Drawing::Size(79, 26);
			this->button66->TabIndex = 52;
			this->button66->Text = L"Edit";
			this->button66->UseVisualStyleBackColor = true;
			this->button66->Click += gcnew System::EventHandler(this, &Form1::button66_Click);
			// 
			// listSmoke
			// 
			this->listSmoke->ContextMenuStrip = this->contextSmoke;
			this->listSmoke->FormattingEnabled = true;
			this->listSmoke->Location = System::Drawing::Point(14, 58);
			this->listSmoke->Name = L"listSmoke";
			this->listSmoke->Size = System::Drawing::Size(167, 498);
			this->listSmoke->TabIndex = 50;
			this->listSmoke->MouseDoubleClick += gcnew System::Windows::Forms::MouseEventHandler(this, &Form1::listSmoke_MouseDoubleClick);
			this->listSmoke->SelectedIndexChanged += gcnew System::EventHandler(this, &Form1::listSmoke_SelectedIndexChanged);
			// 
			// contextSmoke
			// 
			this->contextSmoke->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(4) {this->toolStripMenuItem22, 
				this->toolStripMenuItem23, this->toolStripSeparator11, this->toolStripMenuItem24});
			this->contextSmoke->Name = L"contextMaterial";
			this->contextSmoke->RenderMode = System::Windows::Forms::ToolStripRenderMode::Professional;
			this->contextSmoke->Size = System::Drawing::Size(178, 76);
			// 
			// toolStripMenuItem22
			// 
			this->toolStripMenuItem22->Name = L"toolStripMenuItem22";
			this->toolStripMenuItem22->Size = System::Drawing::Size(177, 22);
			this->toolStripMenuItem22->Text = L"&Edit";
			this->toolStripMenuItem22->Click += gcnew System::EventHandler(this, &Form1::toolStripMenuItem22_Click);
			// 
			// toolStripMenuItem23
			// 
			this->toolStripMenuItem23->Name = L"toolStripMenuItem23";
			this->toolStripMenuItem23->Size = System::Drawing::Size(177, 22);
			this->toolStripMenuItem23->Text = L"&Remove";
			this->toolStripMenuItem23->Click += gcnew System::EventHandler(this, &Form1::toolStripMenuItem23_Click);
			// 
			// toolStripSeparator11
			// 
			this->toolStripSeparator11->Name = L"toolStripSeparator11";
			this->toolStripSeparator11->Size = System::Drawing::Size(174, 6);
			// 
			// toolStripMenuItem24
			// 
			this->toolStripMenuItem24->Name = L"toolStripMenuItem24";
			this->toolStripMenuItem24->Size = System::Drawing::Size(177, 22);
			this->toolStripMenuItem24->Text = L"&New smoke emitter";
			this->toolStripMenuItem24->Click += gcnew System::EventHandler(this, &Form1::toolStripMenuItem24_Click);
			// 
			// tabPage10
			// 
			this->tabPage10->Controls->Add(this->panelBallastEdit);
			this->tabPage10->Controls->Add(this->panelBallastList);
			this->tabPage10->Location = System::Drawing::Point(4, 22);
			this->tabPage10->Name = L"tabPage10";
			this->tabPage10->Size = System::Drawing::Size(958, 615);
			this->tabPage10->TabIndex = 9;
			this->tabPage10->Text = L"Ballast Tanks";
			this->tabPage10->UseVisualStyleBackColor = true;
			// 
			// panelBallastEdit
			// 
			this->panelBallastEdit->Controls->Add(this->groupBox62);
			this->panelBallastEdit->Controls->Add(this->groupBox63);
			this->panelBallastEdit->Controls->Add(this->button72);
			this->panelBallastEdit->Controls->Add(this->groupBox64);
			this->panelBallastEdit->Controls->Add(this->button73);
			this->panelBallastEdit->Location = System::Drawing::Point(210, 7);
			this->panelBallastEdit->Name = L"panelBallastEdit";
			this->panelBallastEdit->Size = System::Drawing::Size(743, 605);
			this->panelBallastEdit->TabIndex = 92;
			// 
			// groupBox62
			// 
			this->groupBox62->Controls->Add(this->textBallastX);
			this->groupBox62->Controls->Add(this->textBallastY);
			this->groupBox62->Controls->Add(this->label121);
			this->groupBox62->Controls->Add(this->label126);
			this->groupBox62->Controls->Add(this->textBallastZ);
			this->groupBox62->Controls->Add(this->label127);
			this->groupBox62->Location = System::Drawing::Point(344, 3);
			this->groupBox62->Name = L"groupBox62";
			this->groupBox62->Size = System::Drawing::Size(394, 60);
			this->groupBox62->TabIndex = 90;
			this->groupBox62->TabStop = false;
			this->groupBox62->Text = L"Position override";
			// 
			// textBallastX
			// 
			this->textBallastX->Location = System::Drawing::Point(41, 26);
			this->textBallastX->Name = L"textBallastX";
			this->textBallastX->Size = System::Drawing::Size(85, 20);
			this->textBallastX->TabIndex = 70;
			// 
			// textBallastY
			// 
			this->textBallastY->Location = System::Drawing::Point(162, 26);
			this->textBallastY->Name = L"textBallastY";
			this->textBallastY->Size = System::Drawing::Size(85, 20);
			this->textBallastY->TabIndex = 71;
			// 
			// label121
			// 
			this->label121->AutoSize = true;
			this->label121->Location = System::Drawing::Point(18, 28);
			this->label121->Name = L"label121";
			this->label121->Size = System::Drawing::Size(17, 13);
			this->label121->TabIndex = 72;
			this->label121->Text = L"X:";
			// 
			// label126
			// 
			this->label126->AutoSize = true;
			this->label126->Location = System::Drawing::Point(139, 28);
			this->label126->Name = L"label126";
			this->label126->Size = System::Drawing::Size(17, 13);
			this->label126->TabIndex = 73;
			this->label126->Text = L"Y:";
			// 
			// textBallastZ
			// 
			this->textBallastZ->Location = System::Drawing::Point(287, 26);
			this->textBallastZ->Name = L"textBallastZ";
			this->textBallastZ->Size = System::Drawing::Size(85, 20);
			this->textBallastZ->TabIndex = 74;
			// 
			// label127
			// 
			this->label127->AutoSize = true;
			this->label127->Location = System::Drawing::Point(264, 29);
			this->label127->Name = L"label127";
			this->label127->Size = System::Drawing::Size(17, 13);
			this->label127->TabIndex = 75;
			this->label127->Text = L"Z:";
			// 
			// groupBox63
			// 
			this->groupBox63->Controls->Add(this->comboBallastType);
			this->groupBox63->Controls->Add(this->label128);
			this->groupBox63->Location = System::Drawing::Point(3, 3);
			this->groupBox63->Name = L"groupBox63";
			this->groupBox63->Size = System::Drawing::Size(333, 60);
			this->groupBox63->TabIndex = 42;
			this->groupBox63->TabStop = false;
			this->groupBox63->Text = L"Identifier";
			// 
			// comboBallastType
			// 
			this->comboBallastType->FormattingEnabled = true;
			this->comboBallastType->Location = System::Drawing::Point(116, 23);
			this->comboBallastType->Name = L"comboBallastType";
			this->comboBallastType->Size = System::Drawing::Size(164, 21);
			this->comboBallastType->TabIndex = 95;
			this->comboBallastType->SelectedIndexChanged += gcnew System::EventHandler(this, &Form1::comboBallastType_SelectedIndexChanged);
			// 
			// label128
			// 
			this->label128->AutoSize = true;
			this->label128->Location = System::Drawing::Point(52, 27);
			this->label128->Name = L"label128";
			this->label128->Size = System::Drawing::Size(58, 13);
			this->label128->TabIndex = 68;
			this->label128->Text = L"Tank type:";
			// 
			// button72
			// 
			this->button72->Location = System::Drawing::Point(525, 568);
			this->button72->Name = L"button72";
			this->button72->Size = System::Drawing::Size(103, 28);
			this->button72->TabIndex = 88;
			this->button72->Text = L"OK";
			this->button72->UseVisualStyleBackColor = true;
			this->button72->Click += gcnew System::EventHandler(this, &Form1::button72_Click);
			// 
			// groupBox64
			// 
			this->groupBox64->Controls->Add(this->textBallastCapacity);
			this->groupBox64->Controls->Add(this->label129);
			this->groupBox64->Controls->Add(this->textBallastValve);
			this->groupBox64->Controls->Add(this->label130);
			this->groupBox64->Location = System::Drawing::Point(4, 69);
			this->groupBox64->Name = L"groupBox64";
			this->groupBox64->Size = System::Drawing::Size(332, 60);
			this->groupBox64->TabIndex = 87;
			this->groupBox64->TabStop = false;
			this->groupBox64->Text = L"Capacities";
			// 
			// textBallastCapacity
			// 
			this->textBallastCapacity->Location = System::Drawing::Point(112, 26);
			this->textBallastCapacity->Name = L"textBallastCapacity";
			this->textBallastCapacity->Size = System::Drawing::Size(70, 20);
			this->textBallastCapacity->TabIndex = 70;
			// 
			// label129
			// 
			this->label129->AutoSize = true;
			this->label129->Location = System::Drawing::Point(11, 29);
			this->label129->Name = L"label129";
			this->label129->Size = System::Drawing::Size(95, 13);
			this->label129->TabIndex = 72;
			this->label129->Text = L"Capacity (Gallons):";
			// 
			// textBallastValve
			// 
			this->textBallastValve->Location = System::Drawing::Point(270, 26);
			this->textBallastValve->Name = L"textBallastValve";
			this->textBallastValve->Size = System::Drawing::Size(45, 20);
			this->textBallastValve->TabIndex = 74;
			// 
			// label130
			// 
			this->label130->AutoSize = true;
			this->label130->Location = System::Drawing::Point(199, 29);
			this->label130->Name = L"label130";
			this->label130->Size = System::Drawing::Size(65, 13);
			this->label130->TabIndex = 75;
			this->label130->Text = L"Valve index:";
			// 
			// button73
			// 
			this->button73->Location = System::Drawing::Point(634, 568);
			this->button73->Name = L"button73";
			this->button73->Size = System::Drawing::Size(103, 28);
			this->button73->TabIndex = 89;
			this->button73->Text = L"Cancel";
			this->button73->UseVisualStyleBackColor = true;
			this->button73->Click += gcnew System::EventHandler(this, &Form1::button73_Click);
			// 
			// panelBallastList
			// 
			this->panelBallastList->Controls->Add(this->groupBox61);
			this->panelBallastList->Location = System::Drawing::Point(4, 6);
			this->panelBallastList->Name = L"panelBallastList";
			this->panelBallastList->Size = System::Drawing::Size(201, 606);
			this->panelBallastList->TabIndex = 43;
			// 
			// groupBox61
			// 
			this->groupBox61->Controls->Add(this->button69);
			this->groupBox61->Controls->Add(this->button70);
			this->groupBox61->Controls->Add(this->button71);
			this->groupBox61->Controls->Add(this->listBallast);
			this->groupBox61->Location = System::Drawing::Point(3, 4);
			this->groupBox61->Name = L"groupBox61";
			this->groupBox61->Size = System::Drawing::Size(195, 599);
			this->groupBox61->TabIndex = 38;
			this->groupBox61->TabStop = false;
			this->groupBox61->Text = L"Ballast tanks";
			// 
			// button69
			// 
			this->button69->Location = System::Drawing::Point(14, 21);
			this->button69->Name = L"button69";
			this->button69->Size = System::Drawing::Size(167, 26);
			this->button69->TabIndex = 49;
			this->button69->Text = L"Add a new ballast tank";
			this->button69->UseVisualStyleBackColor = true;
			this->button69->Click += gcnew System::EventHandler(this, &Form1::button69_Click);
			// 
			// button70
			// 
			this->button70->Location = System::Drawing::Point(14, 562);
			this->button70->Name = L"button70";
			this->button70->Size = System::Drawing::Size(79, 26);
			this->button70->TabIndex = 51;
			this->button70->Text = L"Remove";
			this->button70->UseVisualStyleBackColor = true;
			this->button70->Click += gcnew System::EventHandler(this, &Form1::button70_Click);
			// 
			// button71
			// 
			this->button71->Location = System::Drawing::Point(102, 562);
			this->button71->Name = L"button71";
			this->button71->Size = System::Drawing::Size(79, 26);
			this->button71->TabIndex = 52;
			this->button71->Text = L"Edit";
			this->button71->UseVisualStyleBackColor = true;
			this->button71->Click += gcnew System::EventHandler(this, &Form1::button71_Click);
			// 
			// listBallast
			// 
			this->listBallast->ContextMenuStrip = this->contextBallast;
			this->listBallast->FormattingEnabled = true;
			this->listBallast->Location = System::Drawing::Point(14, 58);
			this->listBallast->Name = L"listBallast";
			this->listBallast->Size = System::Drawing::Size(167, 498);
			this->listBallast->TabIndex = 50;
			this->listBallast->MouseDoubleClick += gcnew System::Windows::Forms::MouseEventHandler(this, &Form1::listBallast_MouseDoubleClick);
			this->listBallast->SelectedIndexChanged += gcnew System::EventHandler(this, &Form1::listBallast_SelectedIndexChanged);
			// 
			// contextBallast
			// 
			this->contextBallast->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(4) {this->toolStripMenuItem25, 
				this->toolStripMenuItem26, this->toolStripSeparator12, this->toolStripMenuItem27});
			this->contextBallast->Name = L"contextMaterial";
			this->contextBallast->RenderMode = System::Windows::Forms::ToolStripRenderMode::Professional;
			this->contextBallast->Size = System::Drawing::Size(162, 76);
			// 
			// toolStripMenuItem25
			// 
			this->toolStripMenuItem25->Name = L"toolStripMenuItem25";
			this->toolStripMenuItem25->Size = System::Drawing::Size(161, 22);
			this->toolStripMenuItem25->Text = L"&Edit";
			this->toolStripMenuItem25->Click += gcnew System::EventHandler(this, &Form1::toolStripMenuItem25_Click);
			// 
			// toolStripMenuItem26
			// 
			this->toolStripMenuItem26->Name = L"toolStripMenuItem26";
			this->toolStripMenuItem26->Size = System::Drawing::Size(161, 22);
			this->toolStripMenuItem26->Text = L"&Remove";
			this->toolStripMenuItem26->Click += gcnew System::EventHandler(this, &Form1::toolStripMenuItem26_Click);
			// 
			// toolStripSeparator12
			// 
			this->toolStripSeparator12->Name = L"toolStripSeparator12";
			this->toolStripSeparator12->Size = System::Drawing::Size(158, 6);
			// 
			// toolStripMenuItem27
			// 
			this->toolStripMenuItem27->Name = L"toolStripMenuItem27";
			this->toolStripMenuItem27->Size = System::Drawing::Size(161, 22);
			this->toolStripMenuItem27->Text = L"&New ballast tank";
			this->toolStripMenuItem27->Click += gcnew System::EventHandler(this, &Form1::toolStripMenuItem27_Click);
			// 
			// tabPage2
			// 
			this->tabPage2->Controls->Add(this->groupBox14);
			this->tabPage2->Controls->Add(this->groupBox2);
			this->tabPage2->Location = System::Drawing::Point(4, 22);
			this->tabPage2->Name = L"tabPage2";
			this->tabPage2->Padding = System::Windows::Forms::Padding(3);
			this->tabPage2->Size = System::Drawing::Size(958, 615);
			this->tabPage2->TabIndex = 1;
			this->tabPage2->Text = L"Global Tweaks";
			this->tabPage2->UseVisualStyleBackColor = true;
			// 
			// groupBox14
			// 
			this->groupBox14->Controls->Add(this->checkUseMetric);
			this->groupBox14->Location = System::Drawing::Point(6, 63);
			this->groupBox14->Name = L"groupBox14";
			this->groupBox14->Size = System::Drawing::Size(208, 51);
			this->groupBox14->TabIndex = 54;
			this->groupBox14->TabStop = false;
			this->groupBox14->Text = L"Design units";
			// 
			// checkUseMetric
			// 
			this->checkUseMetric->AutoSize = true;
			this->checkUseMetric->Location = System::Drawing::Point(14, 22);
			this->checkUseMetric->Name = L"checkUseMetric";
			this->checkUseMetric->Size = System::Drawing::Size(179, 17);
			this->checkUseMetric->TabIndex = 53;
			this->checkUseMetric->Text = L"Model is designed in Metric units";
			this->checkUseMetric->UseVisualStyleBackColor = true;
			this->checkUseMetric->CheckedChanged += gcnew System::EventHandler(this, &Form1::checkUseMetric_CheckedChanged);
			// 
			// groupBox15
			// 
			this->groupBox15->Controls->Add(this->button3);
			this->groupBox15->Controls->Add(this->button4);
			this->groupBox15->Controls->Add(this->button10);
			this->groupBox15->Controls->Add(this->listBox1);
			this->groupBox15->Location = System::Drawing::Point(3, 4);
			this->groupBox15->Name = L"groupBox15";
			this->groupBox15->Size = System::Drawing::Size(195, 512);
			this->groupBox15->TabIndex = 38;
			this->groupBox15->TabStop = false;
			this->groupBox15->Text = L"Materials to tweak";
			// 
			// button3
			// 
			this->button3->Location = System::Drawing::Point(14, 21);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(167, 26);
			this->button3->TabIndex = 49;
			this->button3->Text = L"Add a new material";
			this->button3->UseVisualStyleBackColor = true;
			// 
			// button4
			// 
			this->button4->Location = System::Drawing::Point(14, 468);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(79, 26);
			this->button4->TabIndex = 51;
			this->button4->Text = L"Remove";
			this->button4->UseVisualStyleBackColor = true;
			// 
			// button10
			// 
			this->button10->Location = System::Drawing::Point(102, 467);
			this->button10->Name = L"button10";
			this->button10->Size = System::Drawing::Size(79, 26);
			this->button10->TabIndex = 52;
			this->button10->Text = L"Edit";
			this->button10->UseVisualStyleBackColor = true;
			// 
			// listBox1
			// 
			this->listBox1->FormattingEnabled = true;
			this->listBox1->Location = System::Drawing::Point(14, 58);
			this->listBox1->Name = L"listBox1";
			this->listBox1->Size = System::Drawing::Size(167, 394);
			this->listBox1->TabIndex = 50;
			// 
			// groupBox17
			// 
			this->groupBox17->Controls->Add(this->button14);
			this->groupBox17->Controls->Add(this->button15);
			this->groupBox17->Controls->Add(this->button16);
			this->groupBox17->Controls->Add(this->listBox3);
			this->groupBox17->Location = System::Drawing::Point(3, 4);
			this->groupBox17->Name = L"groupBox17";
			this->groupBox17->Size = System::Drawing::Size(195, 512);
			this->groupBox17->TabIndex = 38;
			this->groupBox17->TabStop = false;
			this->groupBox17->Text = L"Cameras defined";
			// 
			// button14
			// 
			this->button14->Location = System::Drawing::Point(14, 21);
			this->button14->Name = L"button14";
			this->button14->Size = System::Drawing::Size(167, 26);
			this->button14->TabIndex = 49;
			this->button14->Text = L"Add a new camera";
			this->button14->UseVisualStyleBackColor = true;
			// 
			// button15
			// 
			this->button15->Location = System::Drawing::Point(14, 468);
			this->button15->Name = L"button15";
			this->button15->Size = System::Drawing::Size(79, 26);
			this->button15->TabIndex = 51;
			this->button15->Text = L"Remove";
			this->button15->UseVisualStyleBackColor = true;
			// 
			// button16
			// 
			this->button16->Location = System::Drawing::Point(102, 467);
			this->button16->Name = L"button16";
			this->button16->Size = System::Drawing::Size(79, 26);
			this->button16->TabIndex = 52;
			this->button16->Text = L"Edit";
			this->button16->UseVisualStyleBackColor = true;
			// 
			// listBox3
			// 
			this->listBox3->FormattingEnabled = true;
			this->listBox3->Location = System::Drawing::Point(14, 58);
			this->listBox3->Name = L"listBox3";
			this->listBox3->Size = System::Drawing::Size(167, 394);
			this->listBox3->TabIndex = 50;
			// 
			// button20
			// 
			this->button20->Location = System::Drawing::Point(523, 469);
			this->button20->Name = L"button20";
			this->button20->Size = System::Drawing::Size(103, 28);
			this->button20->TabIndex = 47;
			this->button20->Text = L"OK";
			this->button20->UseVisualStyleBackColor = true;
			// 
			// groupBox19
			// 
			this->groupBox19->Controls->Add(this->checkBox1);
			this->groupBox19->Controls->Add(this->checkBox2);
			this->groupBox19->Controls->Add(this->label3);
			this->groupBox19->Controls->Add(this->checkBox3);
			this->groupBox19->Controls->Add(this->textBox1);
			this->groupBox19->Controls->Add(this->button21);
			this->groupBox19->Controls->Add(this->textBox2);
			this->groupBox19->Controls->Add(this->label16);
			this->groupBox19->Location = System::Drawing::Point(507, 215);
			this->groupBox19->Name = L"groupBox19";
			this->groupBox19->Size = System::Drawing::Size(228, 155);
			this->groupBox19->TabIndex = 35;
			this->groupBox19->TabStop = false;
			this->groupBox19->Text = L"Environment reflections";
			// 
			// checkBox1
			// 
			this->checkBox1->AutoSize = true;
			this->checkBox1->Location = System::Drawing::Point(9, 122);
			this->checkBox1->Name = L"checkBox1";
			this->checkBox1->Size = System::Drawing::Size(183, 17);
			this->checkBox1->TabIndex = 43;
			this->checkBox1->Text = L"Blend env by specular map alpha";
			this->checkBox1->UseVisualStyleBackColor = true;
			// 
			// checkBox2
			// 
			this->checkBox2->AutoSize = true;
			this->checkBox2->Location = System::Drawing::Point(9, 99);
			this->checkBox2->Name = L"checkBox2";
			this->checkBox2->Size = System::Drawing::Size(200, 17);
			this->checkBox2->TabIndex = 42;
			this->checkBox2->Text = L"Blend env by inverse of diffuse alpha";
			this->checkBox2->UseVisualStyleBackColor = true;
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(86, 72);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(34, 13);
			this->label3->TabIndex = 30;
			this->label3->Text = L"Scale";
			this->label3->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// checkBox3
			// 
			this->checkBox3->AutoSize = true;
			this->checkBox3->Location = System::Drawing::Point(9, 19);
			this->checkBox3->Name = L"checkBox3";
			this->checkBox3->Size = System::Drawing::Size(160, 17);
			this->checkBox3->TabIndex = 38;
			this->checkBox3->Text = L"Use global environment map";
			this->checkBox3->UseVisualStyleBackColor = true;
			// 
			// textBox1
			// 
			this->textBox1->Location = System::Drawing::Point(122, 68);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(56, 20);
			this->textBox1->TabIndex = 41;
			// 
			// button21
			// 
			this->button21->Location = System::Drawing::Point(184, 41);
			this->button21->Name = L"button21";
			this->button21->Size = System::Drawing::Size(26, 21);
			this->button21->TabIndex = 40;
			this->button21->Text = L"...";
			this->button21->UseVisualStyleBackColor = true;
			// 
			// textBox2
			// 
			this->textBox2->Location = System::Drawing::Point(38, 42);
			this->textBox2->Name = L"textBox2";
			this->textBox2->Size = System::Drawing::Size(140, 20);
			this->textBox2->TabIndex = 39;
			// 
			// label16
			// 
			this->label16->AutoSize = true;
			this->label16->Location = System::Drawing::Point(9, 45);
			this->label16->Name = L"label16";
			this->label16->Size = System::Drawing::Size(23, 13);
			this->label16->TabIndex = 19;
			this->label16->Text = L"File";
			this->label16->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// button22
			// 
			this->button22->Location = System::Drawing::Point(632, 469);
			this->button22->Name = L"button22";
			this->button22->Size = System::Drawing::Size(103, 28);
			this->button22->TabIndex = 48;
			this->button22->Text = L"Cancel";
			this->button22->UseVisualStyleBackColor = true;
			// 
			// groupBox20
			// 
			this->groupBox20->Controls->Add(this->label20);
			this->groupBox20->Controls->Add(this->comboBox1);
			this->groupBox20->Controls->Add(this->label22);
			this->groupBox20->Controls->Add(this->textBox3);
			this->groupBox20->Controls->Add(this->button23);
			this->groupBox20->Location = System::Drawing::Point(278, 366);
			this->groupBox20->Name = L"groupBox20";
			this->groupBox20->Size = System::Drawing::Size(223, 96);
			this->groupBox20->TabIndex = 29;
			this->groupBox20->TabStop = false;
			this->groupBox20->Text = L"Emissive (Self-illumination)";
			// 
			// label20
			// 
			this->label20->AutoSize = true;
			this->label20->Location = System::Drawing::Point(6, 26);
			this->label20->Name = L"label20";
			this->label20->Size = System::Drawing::Size(23, 13);
			this->label20->TabIndex = 31;
			this->label20->Text = L"File";
			this->label20->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// comboBox1
			// 
			this->comboBox1->FormattingEnabled = true;
			this->comboBox1->Location = System::Drawing::Point(56, 57);
			this->comboBox1->Name = L"comboBox1";
			this->comboBox1->Size = System::Drawing::Size(156, 21);
			this->comboBox1->TabIndex = 33;
			// 
			// label22
			// 
			this->label22->AutoSize = true;
			this->label22->Location = System::Drawing::Point(16, 61);
			this->label22->Name = L"label22";
			this->label22->Size = System::Drawing::Size(34, 13);
			this->label22->TabIndex = 28;
			this->label22->Text = L"Mode";
			this->label22->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// textBox3
			// 
			this->textBox3->Location = System::Drawing::Point(35, 23);
			this->textBox3->Name = L"textBox3";
			this->textBox3->Size = System::Drawing::Size(145, 20);
			this->textBox3->TabIndex = 31;
			// 
			// button23
			// 
			this->button23->Location = System::Drawing::Point(186, 22);
			this->button23->Name = L"button23";
			this->button23->Size = System::Drawing::Size(26, 21);
			this->button23->TabIndex = 32;
			this->button23->Text = L"...";
			this->button23->UseVisualStyleBackColor = true;
			// 
			// groupBox21
			// 
			this->groupBox21->Controls->Add(this->checkBox4);
			this->groupBox21->Controls->Add(this->checkBox5);
			this->groupBox21->Controls->Add(this->checkBox6);
			this->groupBox21->Controls->Add(this->checkBox7);
			this->groupBox21->Controls->Add(this->checkBox8);
			this->groupBox21->Controls->Add(this->checkBox9);
			this->groupBox21->Location = System::Drawing::Point(4, 213);
			this->groupBox21->Name = L"groupBox21";
			this->groupBox21->Size = System::Drawing::Size(268, 91);
			this->groupBox21->TabIndex = 2;
			this->groupBox21->TabStop = false;
			this->groupBox21->Text = L"Enhanced material properties";
			// 
			// checkBox4
			// 
			this->checkBox4->AutoSize = true;
			this->checkBox4->Location = System::Drawing::Point(130, 19);
			this->checkBox4->Name = L"checkBox4";
			this->checkBox4->Size = System::Drawing::Size(89, 17);
			this->checkBox4->TabIndex = 12;
			this->checkBox4->Text = L"Prelit vertices";
			this->checkBox4->UseVisualStyleBackColor = true;
			// 
			// checkBox5
			// 
			this->checkBox5->AutoSize = true;
			this->checkBox5->Location = System::Drawing::Point(7, 42);
			this->checkBox5->Name = L"checkBox5";
			this->checkBox5->Size = System::Drawing::Size(101, 17);
			this->checkBox5->TabIndex = 13;
			this->checkBox5->Text = L"Volume shadow";
			this->checkBox5->UseVisualStyleBackColor = true;
			// 
			// checkBox6
			// 
			this->checkBox6->AutoSize = true;
			this->checkBox6->Location = System::Drawing::Point(7, 19);
			this->checkBox6->Name = L"checkBox6";
			this->checkBox6->Size = System::Drawing::Size(80, 17);
			this->checkBox6->TabIndex = 11;
			this->checkBox6->Text = L"No shadow";
			this->checkBox6->UseVisualStyleBackColor = true;
			// 
			// checkBox7
			// 
			this->checkBox7->AutoSize = true;
			this->checkBox7->Location = System::Drawing::Point(7, 65);
			this->checkBox7->Name = L"checkBox7";
			this->checkBox7->Size = System::Drawing::Size(75, 17);
			this->checkBox7->TabIndex = 15;
			this->checkBox7->Text = L"No Z write";
			this->checkBox7->UseVisualStyleBackColor = true;
			// 
			// checkBox8
			// 
			this->checkBox8->AutoSize = true;
			this->checkBox8->Location = System::Drawing::Point(130, 42);
			this->checkBox8->Name = L"checkBox8";
			this->checkBox8->Size = System::Drawing::Size(90, 17);
			this->checkBox8->TabIndex = 14;
			this->checkBox8->Text = L"Z-Write alpha";
			this->checkBox8->UseVisualStyleBackColor = true;
			// 
			// checkBox9
			// 
			this->checkBox9->AutoSize = true;
			this->checkBox9->Location = System::Drawing::Point(130, 65);
			this->checkBox9->Name = L"checkBox9";
			this->checkBox9->Size = System::Drawing::Size(126, 17);
			this->checkBox9->TabIndex = 16;
			this->checkBox9->Text = L"Assume vert. normals";
			this->checkBox9->UseVisualStyleBackColor = true;
			// 
			// groupBox22
			// 
			this->groupBox22->Controls->Add(this->label23);
			this->groupBox22->Controls->Add(this->label24);
			this->groupBox22->Controls->Add(this->textBox4);
			this->groupBox22->Controls->Add(this->textBox5);
			this->groupBox22->Controls->Add(this->button24);
			this->groupBox22->Location = System::Drawing::Point(278, 265);
			this->groupBox22->Name = L"groupBox22";
			this->groupBox22->Size = System::Drawing::Size(223, 95);
			this->groupBox22->TabIndex = 29;
			this->groupBox22->TabStop = false;
			this->groupBox22->Text = L"Specular Mapping";
			// 
			// label23
			// 
			this->label23->AutoSize = true;
			this->label23->Location = System::Drawing::Point(6, 32);
			this->label23->Name = L"label23";
			this->label23->Size = System::Drawing::Size(23, 13);
			this->label23->TabIndex = 30;
			this->label23->Text = L"File";
			this->label23->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// label24
			// 
			this->label24->AutoSize = true;
			this->label24->Location = System::Drawing::Point(88, 59);
			this->label24->Name = L"label24";
			this->label24->Size = System::Drawing::Size(34, 13);
			this->label24->TabIndex = 28;
			this->label24->Text = L"Scale";
			this->label24->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// textBox4
			// 
			this->textBox4->Location = System::Drawing::Point(124, 55);
			this->textBox4->Name = L"textBox4";
			this->textBox4->Size = System::Drawing::Size(56, 20);
			this->textBox4->TabIndex = 30;
			// 
			// textBox5
			// 
			this->textBox5->Location = System::Drawing::Point(39, 29);
			this->textBox5->Name = L"textBox5";
			this->textBox5->Size = System::Drawing::Size(141, 20);
			this->textBox5->TabIndex = 5;
			// 
			// button24
			// 
			this->button24->Location = System::Drawing::Point(186, 28);
			this->button24->Name = L"button24";
			this->button24->Size = System::Drawing::Size(26, 21);
			this->button24->TabIndex = 6;
			this->button24->Text = L"...";
			this->button24->UseVisualStyleBackColor = true;
			// 
			// groupBox23
			// 
			this->groupBox23->Controls->Add(this->checkBox10);
			this->groupBox23->Controls->Add(this->textBox6);
			this->groupBox23->Controls->Add(this->checkBox11);
			this->groupBox23->Location = System::Drawing::Point(507, 376);
			this->groupBox23->Name = L"groupBox23";
			this->groupBox23->Size = System::Drawing::Size(228, 86);
			this->groupBox23->TabIndex = 33;
			this->groupBox23->TabStop = false;
			this->groupBox23->Text = L"Precipitation";
			// 
			// checkBox10
			// 
			this->checkBox10->AutoSize = true;
			this->checkBox10->Location = System::Drawing::Point(9, 44);
			this->checkBox10->Name = L"checkBox10";
			this->checkBox10->Size = System::Drawing::Size(122, 17);
			this->checkBox10->TabIndex = 45;
			this->checkBox10->Text = L"Apply offset to start: ";
			this->checkBox10->UseVisualStyleBackColor = true;
			// 
			// textBox6
			// 
			this->textBox6->Location = System::Drawing::Point(131, 42);
			this->textBox6->Name = L"textBox6";
			this->textBox6->Size = System::Drawing::Size(75, 20);
			this->textBox6->TabIndex = 46;
			// 
			// checkBox11
			// 
			this->checkBox11->AutoSize = true;
			this->checkBox11->Location = System::Drawing::Point(9, 19);
			this->checkBox11->Name = L"checkBox11";
			this->checkBox11->Size = System::Drawing::Size(140, 17);
			this->checkBox11->TabIndex = 44;
			this->checkBox11->Text = L"Use precipitation effects";
			this->checkBox11->UseVisualStyleBackColor = true;
			// 
			// groupBox24
			// 
			this->groupBox24->Controls->Add(this->label25);
			this->groupBox24->Controls->Add(this->checkBox12);
			this->groupBox24->Controls->Add(this->checkBox13);
			this->groupBox24->Controls->Add(this->checkBox14);
			this->groupBox24->Controls->Add(this->button25);
			this->groupBox24->Controls->Add(this->textBox7);
			this->groupBox24->Controls->Add(this->label26);
			this->groupBox24->Location = System::Drawing::Point(4, 310);
			this->groupBox24->Name = L"groupBox24";
			this->groupBox24->Size = System::Drawing::Size(268, 152);
			this->groupBox24->TabIndex = 30;
			this->groupBox24->TabStop = false;
			this->groupBox24->Text = L"Fresnel Ramp";
			// 
			// label25
			// 
			this->label25->AutoSize = true;
			this->label25->Location = System::Drawing::Point(32, 72);
			this->label25->Name = L"label25";
			this->label25->Size = System::Drawing::Size(105, 13);
			this->label25->TabIndex = 33;
			this->label25->Text = L"Fresnel ramp affects:";
			this->label25->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// checkBox12
			// 
			this->checkBox12->AutoSize = true;
			this->checkBox12->Location = System::Drawing::Point(143, 111);
			this->checkBox12->Name = L"checkBox12";
			this->checkBox12->Size = System::Drawing::Size(68, 17);
			this->checkBox12->TabIndex = 21;
			this->checkBox12->Text = L"Specular";
			this->checkBox12->UseVisualStyleBackColor = true;
			// 
			// checkBox13
			// 
			this->checkBox13->AutoSize = true;
			this->checkBox13->Location = System::Drawing::Point(143, 93);
			this->checkBox13->Name = L"checkBox13";
			this->checkBox13->Size = System::Drawing::Size(74, 17);
			this->checkBox13->TabIndex = 20;
			this->checkBox13->Text = L"Reflection";
			this->checkBox13->UseVisualStyleBackColor = true;
			// 
			// checkBox14
			// 
			this->checkBox14->AutoSize = true;
			this->checkBox14->Location = System::Drawing::Point(143, 72);
			this->checkBox14->Name = L"checkBox14";
			this->checkBox14->Size = System::Drawing::Size(59, 17);
			this->checkBox14->TabIndex = 19;
			this->checkBox14->Text = L"Diffuse";
			this->checkBox14->UseVisualStyleBackColor = true;
			// 
			// button25
			// 
			this->button25->Location = System::Drawing::Point(225, 30);
			this->button25->Name = L"button25";
			this->button25->Size = System::Drawing::Size(26, 21);
			this->button25->TabIndex = 18;
			this->button25->Text = L"...";
			this->button25->UseVisualStyleBackColor = true;
			// 
			// textBox7
			// 
			this->textBox7->Location = System::Drawing::Point(35, 31);
			this->textBox7->Name = L"textBox7";
			this->textBox7->Size = System::Drawing::Size(184, 20);
			this->textBox7->TabIndex = 17;
			// 
			// label26
			// 
			this->label26->AutoSize = true;
			this->label26->Location = System::Drawing::Point(6, 34);
			this->label26->Name = L"label26";
			this->label26->Size = System::Drawing::Size(23, 13);
			this->label26->TabIndex = 25;
			this->label26->Text = L"File";
			this->label26->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// groupBox25
			// 
			this->groupBox25->Controls->Add(this->button26);
			this->groupBox25->Controls->Add(this->button27);
			this->groupBox25->Controls->Add(this->comboBox2);
			this->groupBox25->Controls->Add(this->label27);
			this->groupBox25->Controls->Add(this->comboBox3);
			this->groupBox25->Controls->Add(this->label28);
			this->groupBox25->Location = System::Drawing::Point(507, 68);
			this->groupBox25->Name = L"groupBox25";
			this->groupBox25->Size = System::Drawing::Size(228, 139);
			this->groupBox25->TabIndex = 30;
			this->groupBox25->TabStop = false;
			this->groupBox25->Text = L"Frame Buffer Blend";
			// 
			// button26
			// 
			this->button26->Location = System::Drawing::Point(12, 97);
			this->button26->Name = L"button26";
			this->button26->Size = System::Drawing::Size(91, 26);
			this->button26->TabIndex = 36;
			this->button26->Text = L"Set transparent";
			this->button26->UseVisualStyleBackColor = true;
			// 
			// button27
			// 
			this->button27->Location = System::Drawing::Point(118, 97);
			this->button27->Name = L"button27";
			this->button27->Size = System::Drawing::Size(91, 26);
			this->button27->TabIndex = 37;
			this->button27->Text = L"Set opaque";
			this->button27->UseVisualStyleBackColor = true;
			// 
			// comboBox2
			// 
			this->comboBox2->FormattingEnabled = true;
			this->comboBox2->Location = System::Drawing::Point(56, 58);
			this->comboBox2->Name = L"comboBox2";
			this->comboBox2->Size = System::Drawing::Size(153, 21);
			this->comboBox2->TabIndex = 35;
			// 
			// label27
			// 
			this->label27->AutoSize = true;
			this->label27->Location = System::Drawing::Point(21, 61);
			this->label27->Name = L"label27";
			this->label27->Size = System::Drawing::Size(29, 13);
			this->label27->TabIndex = 30;
			this->label27->Text = L"Dest";
			this->label27->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// comboBox3
			// 
			this->comboBox3->FormattingEnabled = true;
			this->comboBox3->Location = System::Drawing::Point(56, 25);
			this->comboBox3->Name = L"comboBox3";
			this->comboBox3->Size = System::Drawing::Size(153, 21);
			this->comboBox3->TabIndex = 34;
			// 
			// label28
			// 
			this->label28->AutoSize = true;
			this->label28->Location = System::Drawing::Point(9, 28);
			this->label28->Name = L"label28";
			this->label28->Size = System::Drawing::Size(41, 13);
			this->label28->TabIndex = 28;
			this->label28->Text = L"Source";
			this->label28->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// groupBox26
			// 
			this->groupBox26->Controls->Add(this->label29);
			this->groupBox26->Controls->Add(this->label30);
			this->groupBox26->Controls->Add(this->textBox8);
			this->groupBox26->Controls->Add(this->button28);
			this->groupBox26->Controls->Add(this->textBox9);
			this->groupBox26->Location = System::Drawing::Point(278, 165);
			this->groupBox26->Name = L"groupBox26";
			this->groupBox26->Size = System::Drawing::Size(223, 94);
			this->groupBox26->TabIndex = 29;
			this->groupBox26->TabStop = false;
			this->groupBox26->Text = L"Detail Mapping";
			// 
			// label29
			// 
			this->label29->AutoSize = true;
			this->label29->Location = System::Drawing::Point(6, 35);
			this->label29->Name = L"label29";
			this->label29->Size = System::Drawing::Size(23, 13);
			this->label29->TabIndex = 29;
			this->label29->Text = L"File";
			this->label29->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// label30
			// 
			this->label30->AutoSize = true;
			this->label30->Location = System::Drawing::Point(88, 62);
			this->label30->Name = L"label30";
			this->label30->Size = System::Drawing::Size(34, 13);
			this->label30->TabIndex = 28;
			this->label30->Text = L"Scale";
			this->label30->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// textBox8
			// 
			this->textBox8->Location = System::Drawing::Point(124, 58);
			this->textBox8->Name = L"textBox8";
			this->textBox8->Size = System::Drawing::Size(56, 20);
			this->textBox8->TabIndex = 27;
			// 
			// button28
			// 
			this->button28->Location = System::Drawing::Point(186, 31);
			this->button28->Name = L"button28";
			this->button28->Size = System::Drawing::Size(26, 21);
			this->button28->TabIndex = 26;
			this->button28->Text = L"...";
			this->button28->UseVisualStyleBackColor = true;
			// 
			// textBox9
			// 
			this->textBox9->Location = System::Drawing::Point(35, 32);
			this->textBox9->Name = L"textBox9";
			this->textBox9->Size = System::Drawing::Size(145, 20);
			this->textBox9->TabIndex = 25;
			// 
			// groupBox27
			// 
			this->groupBox27->Controls->Add(this->label31);
			this->groupBox27->Controls->Add(this->textBox10);
			this->groupBox27->Controls->Add(this->textBox11);
			this->groupBox27->Controls->Add(this->label32);
			this->groupBox27->Controls->Add(this->button29);
			this->groupBox27->Location = System::Drawing::Point(278, 68);
			this->groupBox27->Name = L"groupBox27";
			this->groupBox27->Size = System::Drawing::Size(223, 91);
			this->groupBox27->TabIndex = 27;
			this->groupBox27->TabStop = false;
			this->groupBox27->Text = L"Bump Mapping";
			// 
			// label31
			// 
			this->label31->AutoSize = true;
			this->label31->Location = System::Drawing::Point(88, 58);
			this->label31->Name = L"label31";
			this->label31->Size = System::Drawing::Size(34, 13);
			this->label31->TabIndex = 28;
			this->label31->Text = L"Scale";
			this->label31->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// textBox10
			// 
			this->textBox10->Location = System::Drawing::Point(124, 55);
			this->textBox10->Name = L"textBox10";
			this->textBox10->Size = System::Drawing::Size(56, 20);
			this->textBox10->TabIndex = 24;
			// 
			// textBox11
			// 
			this->textBox11->Location = System::Drawing::Point(35, 29);
			this->textBox11->Name = L"textBox11";
			this->textBox11->Size = System::Drawing::Size(145, 20);
			this->textBox11->TabIndex = 22;
			// 
			// label32
			// 
			this->label32->AutoSize = true;
			this->label32->Location = System::Drawing::Point(6, 32);
			this->label32->Name = L"label32";
			this->label32->Size = System::Drawing::Size(23, 13);
			this->label32->TabIndex = 25;
			this->label32->Text = L"File";
			this->label32->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// button29
			// 
			this->button29->Location = System::Drawing::Point(186, 29);
			this->button29->Name = L"button29";
			this->button29->Size = System::Drawing::Size(26, 21);
			this->button29->TabIndex = 23;
			this->button29->Text = L"...";
			this->button29->UseVisualStyleBackColor = true;
			// 
			// groupBox28
			// 
			this->groupBox28->Controls->Add(this->textBox12);
			this->groupBox28->Location = System::Drawing::Point(3, 2);
			this->groupBox28->Name = L"groupBox28";
			this->groupBox28->Size = System::Drawing::Size(269, 60);
			this->groupBox28->TabIndex = 3;
			this->groupBox28->TabStop = false;
			this->groupBox28->Text = L"Material Identifier";
			// 
			// textBox12
			// 
			this->textBox12->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point, 
				static_cast<System::Byte>(0)));
			this->textBox12->Location = System::Drawing::Point(12, 21);
			this->textBox12->Name = L"textBox12";
			this->textBox12->Size = System::Drawing::Size(244, 26);
			this->textBox12->TabIndex = 0;
			// 
			// groupBox29
			// 
			this->groupBox29->Controls->Add(this->button30);
			this->groupBox29->Controls->Add(this->label33);
			this->groupBox29->Controls->Add(this->textBox13);
			this->groupBox29->Controls->Add(this->button31);
			this->groupBox29->Controls->Add(this->label34);
			this->groupBox29->Controls->Add(this->textBox14);
			this->groupBox29->Controls->Add(this->button32);
			this->groupBox29->Controls->Add(this->label35);
			this->groupBox29->Controls->Add(this->textBox15);
			this->groupBox29->Controls->Add(this->button33);
			this->groupBox29->Controls->Add(this->label36);
			this->groupBox29->Controls->Add(this->textBox16);
			this->groupBox29->Location = System::Drawing::Point(3, 68);
			this->groupBox29->Name = L"groupBox29";
			this->groupBox29->Size = System::Drawing::Size(269, 139);
			this->groupBox29->TabIndex = 0;
			this->groupBox29->TabStop = false;
			this->groupBox29->Text = L"General Maps";
			// 
			// button30
			// 
			this->button30->Location = System::Drawing::Point(225, 70);
			this->button30->Name = L"button30";
			this->button30->Size = System::Drawing::Size(26, 21);
			this->button30->TabIndex = 8;
			this->button30->Text = L"...";
			this->button30->UseVisualStyleBackColor = true;
			// 
			// label33
			// 
			this->label33->AutoSize = true;
			this->label33->Location = System::Drawing::Point(20, 74);
			this->label33->Name = L"label33";
			this->label33->Size = System::Drawing::Size(52, 13);
			this->label33->TabIndex = 22;
			this->label33->Text = L"Shininess";
			this->label33->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// textBox13
			// 
			this->textBox13->Location = System::Drawing::Point(78, 71);
			this->textBox13->Name = L"textBox13";
			this->textBox13->Size = System::Drawing::Size(141, 20);
			this->textBox13->TabIndex = 7;
			// 
			// button31
			// 
			this->button31->Location = System::Drawing::Point(225, 18);
			this->button31->Name = L"button31";
			this->button31->Size = System::Drawing::Size(26, 21);
			this->button31->TabIndex = 2;
			this->button31->Text = L"...";
			this->button31->UseVisualStyleBackColor = true;
			// 
			// label34
			// 
			this->label34->AutoSize = true;
			this->label34->Location = System::Drawing::Point(27, 22);
			this->label34->Name = L"label34";
			this->label34->Size = System::Drawing::Size(45, 13);
			this->label34->TabIndex = 13;
			this->label34->Text = L"Ambient";
			this->label34->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// textBox14
			// 
			this->textBox14->Location = System::Drawing::Point(78, 19);
			this->textBox14->Name = L"textBox14";
			this->textBox14->Size = System::Drawing::Size(141, 20);
			this->textBox14->TabIndex = 1;
			// 
			// button32
			// 
			this->button32->Location = System::Drawing::Point(225, 96);
			this->button32->Name = L"button32";
			this->button32->Size = System::Drawing::Size(26, 20);
			this->button32->TabIndex = 10;
			this->button32->Text = L"...";
			this->button32->UseVisualStyleBackColor = true;
			// 
			// label35
			// 
			this->label35->AutoSize = true;
			this->label35->Location = System::Drawing::Point(4, 100);
			this->label35->Name = L"label35";
			this->label35->Size = System::Drawing::Size(71, 13);
			this->label35->TabIndex = 10;
			this->label35->Text = L"Displacement";
			this->label35->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// textBox15
			// 
			this->textBox15->Location = System::Drawing::Point(78, 97);
			this->textBox15->Name = L"textBox15";
			this->textBox15->Size = System::Drawing::Size(141, 20);
			this->textBox15->TabIndex = 9;
			// 
			// button33
			// 
			this->button33->Location = System::Drawing::Point(225, 44);
			this->button33->Name = L"button33";
			this->button33->Size = System::Drawing::Size(26, 21);
			this->button33->TabIndex = 4;
			this->button33->Text = L"...";
			this->button33->UseVisualStyleBackColor = true;
			// 
			// label36
			// 
			this->label36->AutoSize = true;
			this->label36->Location = System::Drawing::Point(32, 48);
			this->label36->Name = L"label36";
			this->label36->Size = System::Drawing::Size(40, 13);
			this->label36->TabIndex = 4;
			this->label36->Text = L"Diffuse";
			this->label36->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// textBox16
			// 
			this->textBox16->Location = System::Drawing::Point(78, 45);
			this->textBox16->Name = L"textBox16";
			this->textBox16->Size = System::Drawing::Size(141, 20);
			this->textBox16->TabIndex = 3;
			// 
			// groupBox38
			// 
			this->groupBox38->Controls->Add(this->button35);
			this->groupBox38->Controls->Add(this->button37);
			this->groupBox38->Controls->Add(this->button38);
			this->groupBox38->Controls->Add(this->listBox2);
			this->groupBox38->Location = System::Drawing::Point(3, 4);
			this->groupBox38->Name = L"groupBox38";
			this->groupBox38->Size = System::Drawing::Size(195, 512);
			this->groupBox38->TabIndex = 38;
			this->groupBox38->TabStop = false;
			this->groupBox38->Text = L"Cameras defined";
			// 
			// button35
			// 
			this->button35->Location = System::Drawing::Point(14, 21);
			this->button35->Name = L"button35";
			this->button35->Size = System::Drawing::Size(167, 26);
			this->button35->TabIndex = 49;
			this->button35->Text = L"Add a new camera";
			this->button35->UseVisualStyleBackColor = true;
			// 
			// button37
			// 
			this->button37->Location = System::Drawing::Point(14, 468);
			this->button37->Name = L"button37";
			this->button37->Size = System::Drawing::Size(79, 26);
			this->button37->TabIndex = 51;
			this->button37->Text = L"Remove";
			this->button37->UseVisualStyleBackColor = true;
			// 
			// button38
			// 
			this->button38->Location = System::Drawing::Point(102, 467);
			this->button38->Name = L"button38";
			this->button38->Size = System::Drawing::Size(79, 26);
			this->button38->TabIndex = 52;
			this->button38->Text = L"Edit";
			this->button38->UseVisualStyleBackColor = true;
			// 
			// listBox2
			// 
			this->listBox2->FormattingEnabled = true;
			this->listBox2->Location = System::Drawing::Point(14, 58);
			this->listBox2->Name = L"listBox2";
			this->listBox2->Size = System::Drawing::Size(167, 394);
			this->listBox2->TabIndex = 50;
			// 
			// textBox17
			// 
			this->textBox17->Location = System::Drawing::Point(64, 24);
			this->textBox17->Name = L"textBox17";
			this->textBox17->Size = System::Drawing::Size(70, 20);
			this->textBox17->TabIndex = 70;
			// 
			// textBox18
			// 
			this->textBox18->Location = System::Drawing::Point(207, 24);
			this->textBox18->Name = L"textBox18";
			this->textBox18->Size = System::Drawing::Size(70, 20);
			this->textBox18->TabIndex = 71;
			// 
			// label73
			// 
			this->label73->AutoSize = true;
			this->label73->Location = System::Drawing::Point(13, 28);
			this->label73->Name = L"label73";
			this->label73->Size = System::Drawing::Size(48, 13);
			this->label73->TabIndex = 72;
			this->label73->Text = L"Latitude:";
			// 
			// label75
			// 
			this->label75->AutoSize = true;
			this->label75->Location = System::Drawing::Point(144, 27);
			this->label75->Name = L"label75";
			this->label75->Size = System::Drawing::Size(57, 13);
			this->label75->TabIndex = 73;
			this->label75->Text = L"Longitude:";
			// 
			// textBox19
			// 
			this->textBox19->Location = System::Drawing::Point(334, 25);
			this->textBox19->Name = L"textBox19";
			this->textBox19->Size = System::Drawing::Size(70, 20);
			this->textBox19->TabIndex = 74;
			// 
			// label77
			// 
			this->label77->AutoSize = true;
			this->label77->Location = System::Drawing::Point(283, 28);
			this->label77->Name = L"label77";
			this->label77->Size = System::Drawing::Size(45, 13);
			this->label77->TabIndex = 75;
			this->label77->Text = L"Altitude:";
			// 
			// groupBox50
			// 
			this->groupBox50->Controls->Add(this->button51);
			this->groupBox50->Controls->Add(this->button52);
			this->groupBox50->Controls->Add(this->button53);
			this->groupBox50->Controls->Add(this->listBox4);
			this->groupBox50->Location = System::Drawing::Point(3, 4);
			this->groupBox50->Name = L"groupBox50";
			this->groupBox50->Size = System::Drawing::Size(195, 512);
			this->groupBox50->TabIndex = 38;
			this->groupBox50->TabStop = false;
			this->groupBox50->Text = L"Weight stations defined";
			// 
			// button51
			// 
			this->button51->Location = System::Drawing::Point(14, 21);
			this->button51->Name = L"button51";
			this->button51->Size = System::Drawing::Size(167, 26);
			this->button51->TabIndex = 49;
			this->button51->Text = L"Add a new weight station";
			this->button51->UseVisualStyleBackColor = true;
			// 
			// button52
			// 
			this->button52->Location = System::Drawing::Point(14, 468);
			this->button52->Name = L"button52";
			this->button52->Size = System::Drawing::Size(79, 26);
			this->button52->TabIndex = 51;
			this->button52->Text = L"Remove";
			this->button52->UseVisualStyleBackColor = true;
			// 
			// button53
			// 
			this->button53->Location = System::Drawing::Point(102, 467);
			this->button53->Name = L"button53";
			this->button53->Size = System::Drawing::Size(79, 26);
			this->button53->TabIndex = 52;
			this->button53->Text = L"Edit";
			this->button53->UseVisualStyleBackColor = true;
			// 
			// listBox4
			// 
			this->listBox4->FormattingEnabled = true;
			this->listBox4->Location = System::Drawing::Point(14, 58);
			this->listBox4->Name = L"listBox4";
			this->listBox4->Size = System::Drawing::Size(167, 394);
			this->listBox4->TabIndex = 50;
			// 
			// textBox20
			// 
			this->textBox20->Location = System::Drawing::Point(39, 26);
			this->textBox20->Name = L"textBox20";
			this->textBox20->Size = System::Drawing::Size(70, 20);
			this->textBox20->TabIndex = 70;
			// 
			// textBox21
			// 
			this->textBox21->Location = System::Drawing::Point(150, 26);
			this->textBox21->Name = L"textBox21";
			this->textBox21->Size = System::Drawing::Size(70, 20);
			this->textBox21->TabIndex = 71;
			// 
			// label111
			// 
			this->label111->AutoSize = true;
			this->label111->Location = System::Drawing::Point(16, 28);
			this->label111->Name = L"label111";
			this->label111->Size = System::Drawing::Size(17, 13);
			this->label111->TabIndex = 72;
			this->label111->Text = L"X:";
			// 
			// label114
			// 
			this->label114->AutoSize = true;
			this->label114->Location = System::Drawing::Point(127, 28);
			this->label114->Name = L"label114";
			this->label114->Size = System::Drawing::Size(17, 13);
			this->label114->TabIndex = 73;
			this->label114->Text = L"Y:";
			// 
			// textBox22
			// 
			this->textBox22->Location = System::Drawing::Point(265, 26);
			this->textBox22->Name = L"textBox22";
			this->textBox22->Size = System::Drawing::Size(70, 20);
			this->textBox22->TabIndex = 74;
			// 
			// label116
			// 
			this->label116->AutoSize = true;
			this->label116->Location = System::Drawing::Point(242, 29);
			this->label116->Name = L"label116";
			this->label116->Size = System::Drawing::Size(17, 13);
			this->label116->TabIndex = 75;
			this->label116->Text = L"Z:";
			// 
			// checkBox15
			// 
			this->checkBox15->AutoSize = true;
			this->checkBox15->Location = System::Drawing::Point(614, 26);
			this->checkBox15->Name = L"checkBox15";
			this->checkBox15->Size = System::Drawing::Size(94, 17);
			this->checkBox15->TabIndex = 98;
			this->checkBox15->Text = L"Tailwheel lock";
			this->checkBox15->UseVisualStyleBackColor = true;
			// 
			// label138
			// 
			this->label138->AutoSize = true;
			this->label138->Location = System::Drawing::Point(290, 28);
			this->label138->Name = L"label138";
			this->label138->Size = System::Drawing::Size(111, 13);
			this->label138->TabIndex = 97;
			this->label138->Text = L"Emergency extension:";
			// 
			// comboBox4
			// 
			this->comboBox4->FormattingEnabled = true;
			this->comboBox4->Location = System::Drawing::Point(407, 24);
			this->comboBox4->Name = L"comboBox4";
			this->comboBox4->Size = System::Drawing::Size(155, 21);
			this->comboBox4->TabIndex = 96;
			// 
			// label139
			// 
			this->label139->AutoSize = true;
			this->label139->Location = System::Drawing::Point(32, 28);
			this->label139->Name = L"label139";
			this->label139->Size = System::Drawing::Size(68, 13);
			this->label139->TabIndex = 95;
			this->label139->Text = L"Gear system:";
			// 
			// comboBox5
			// 
			this->comboBox5->FormattingEnabled = true;
			this->comboBox5->Location = System::Drawing::Point(106, 24);
			this->comboBox5->Name = L"comboBox5";
			this->comboBox5->Size = System::Drawing::Size(155, 21);
			this->comboBox5->TabIndex = 94;
			// 
			// colorDialog1
			// 
			this->colorDialog1->AnyColor = true;
			this->colorDialog1->Color = System::Drawing::Color::Silver;
			this->colorDialog1->FullOpen = true;
			// 
			// statusStrip1
			// 
			this->statusStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) {this->toolStripStatusLabel1});
			this->statusStrip1->Location = System::Drawing::Point(0, 670);
			this->statusStrip1->Name = L"statusStrip1";
			this->statusStrip1->Size = System::Drawing::Size(984, 22);
			this->statusStrip1->TabIndex = 41;
			this->statusStrip1->Text = L"statusStrip1";
			// 
			// toolStripStatusLabel1
			// 
			this->toolStripStatusLabel1->Name = L"toolStripStatusLabel1";
			this->toolStripStatusLabel1->Size = System::Drawing::Size(0, 17);
			// 
			// timerStatusUpdater
			// 
			this->timerStatusUpdater->Interval = 1000;
			this->timerStatusUpdater->Tick += gcnew System::EventHandler(this, &Form1::timerStatusUpdater_Tick);
			// 
			// Form1
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(984, 692);
			this->Controls->Add(this->statusStrip1);
			this->Controls->Add(this->tabControl1);
			this->Controls->Add(this->menuStrip1);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::Fixed3D;
			this->Icon = (cli::safe_cast<System::Drawing::Icon^  >(resources->GetObject(L"$this.Icon")));
			this->MainMenuStrip = this->menuStrip1;
			this->MaximizeBox = false;
			this->Name = L"Form1";
			this->Load += gcnew System::EventHandler(this, &Form1::Form1_Load);
			this->FormClosing += gcnew System::Windows::Forms::FormClosingEventHandler(this, &Form1::Form1_FormClosing);
			this->groupBox1->ResumeLayout(false);
			this->groupBox1->PerformLayout();
			this->menuStrip1->ResumeLayout(false);
			this->menuStrip1->PerformLayout();
			this->groupBox2->ResumeLayout(false);
			this->groupBox2->PerformLayout();
			this->groupBox3->ResumeLayout(false);
			this->groupBox3->PerformLayout();
			this->groupBox4->ResumeLayout(false);
			this->groupBox4->PerformLayout();
			this->groupBox5->ResumeLayout(false);
			this->groupBox5->PerformLayout();
			this->groupBox6->ResumeLayout(false);
			this->groupBox6->PerformLayout();
			this->groupBox7->ResumeLayout(false);
			this->groupBox7->PerformLayout();
			this->groupBox8->ResumeLayout(false);
			this->groupBox8->PerformLayout();
			this->groupBox9->ResumeLayout(false);
			this->groupBox9->PerformLayout();
			this->groupBox10->ResumeLayout(false);
			this->groupBox10->PerformLayout();
			this->groupBox11->ResumeLayout(false);
			this->groupBox11->PerformLayout();
			this->groupBox12->ResumeLayout(false);
			this->groupBox12->PerformLayout();
			this->contextMaterial->ResumeLayout(false);
			this->groupBox13->ResumeLayout(false);
			this->panelMaterialEdit->ResumeLayout(false);
			this->groupBox73->ResumeLayout(false);
			this->groupBox73->PerformLayout();
			this->groupBox72->ResumeLayout(false);
			this->groupBox72->PerformLayout();
			this->groupBox71->ResumeLayout(false);
			this->groupBox71->PerformLayout();
			this->groupBox70->ResumeLayout(false);
			this->groupBox70->PerformLayout();
			this->tabControl1->ResumeLayout(false);
			this->tabPage1->ResumeLayout(false);
			this->panelMaterialList->ResumeLayout(false);
			this->tabPage3->ResumeLayout(false);
			this->panelCameraEdit->ResumeLayout(false);
			this->groupBox37->ResumeLayout(false);
			this->groupBox37->PerformLayout();
			this->groupBox36->ResumeLayout(false);
			this->groupBox36->PerformLayout();
			this->groupBox35->ResumeLayout(false);
			this->groupBox35->PerformLayout();
			this->groupBox34->ResumeLayout(false);
			this->groupBox34->PerformLayout();
			this->groupBox33->ResumeLayout(false);
			this->groupBox33->PerformLayout();
			this->groupBox32->ResumeLayout(false);
			this->groupBox32->PerformLayout();
			this->groupBox31->ResumeLayout(false);
			this->groupBox31->PerformLayout();
			this->groupBox30->ResumeLayout(false);
			this->groupBox30->PerformLayout();
			this->panelCameraList->ResumeLayout(false);
			this->groupBox16->ResumeLayout(false);
			this->contextCamera->ResumeLayout(false);
			this->tabPage4->ResumeLayout(false);
			this->panelVCCameraList->ResumeLayout(false);
			this->groupBox18->ResumeLayout(false);
			this->contextVCCamera->ResumeLayout(false);
			this->tabPage5->ResumeLayout(false);
			this->groupBox41->ResumeLayout(false);
			this->groupBox41->PerformLayout();
			this->panelGearEdit->ResumeLayout(false);
			this->groupBox44->ResumeLayout(false);
			this->groupBox44->PerformLayout();
			this->groupBox48->ResumeLayout(false);
			this->groupBox48->PerformLayout();
			this->groupBox46->ResumeLayout(false);
			this->groupBox46->PerformLayout();
			this->groupBox47->ResumeLayout(false);
			this->groupBox47->PerformLayout();
			this->groupBox43->ResumeLayout(false);
			this->groupBox43->PerformLayout();
			this->groupBox42->ResumeLayout(false);
			this->groupBox42->PerformLayout();
			this->panelGearList->ResumeLayout(false);
			this->groupBox39->ResumeLayout(false);
			this->contextGear->ResumeLayout(false);
			this->tabPage6->ResumeLayout(false);
			this->groupBox68->ResumeLayout(false);
			this->groupBox68->PerformLayout();
			this->panelContactEdit->ResumeLayout(false);
			this->groupBox69->ResumeLayout(false);
			this->groupBox66->ResumeLayout(false);
			this->groupBox66->PerformLayout();
			this->groupBox67->ResumeLayout(false);
			this->groupBox67->PerformLayout();
			this->panelContactList->ResumeLayout(false);
			this->groupBox65->ResumeLayout(false);
			this->contextContact->ResumeLayout(false);
			this->tabPage8->ResumeLayout(false);
			this->panelFuelEdit->ResumeLayout(false);
			this->groupBox57->ResumeLayout(false);
			this->groupBox57->PerformLayout();
			this->groupBox55->ResumeLayout(false);
			this->groupBox55->PerformLayout();
			this->groupBox56->ResumeLayout(false);
			this->groupBox56->PerformLayout();
			this->panelFuelList->ResumeLayout(false);
			this->groupBox54->ResumeLayout(false);
			this->contextFuel->ResumeLayout(false);
			this->tabPage7->ResumeLayout(false);
			this->panelWeightEdit->ResumeLayout(false);
			this->groupBox45->ResumeLayout(false);
			this->groupBox45->PerformLayout();
			this->groupBox49->ResumeLayout(false);
			this->groupBox49->PerformLayout();
			this->panelWeightList->ResumeLayout(false);
			this->groupBox40->ResumeLayout(false);
			this->contextStation->ResumeLayout(false);
			this->tabPage12->ResumeLayout(false);
			this->panelExitsEdit->ResumeLayout(false);
			this->groupBox52->ResumeLayout(false);
			this->groupBox52->PerformLayout();
			this->groupBox53->ResumeLayout(false);
			this->groupBox53->PerformLayout();
			this->panelExitsList->ResumeLayout(false);
			this->groupBox51->ResumeLayout(false);
			this->contextExit->ResumeLayout(false);
			this->tabPage9->ResumeLayout(false);
			this->panelSmokeEdit->ResumeLayout(false);
			this->groupBox59->ResumeLayout(false);
			this->groupBox59->PerformLayout();
			this->groupBox60->ResumeLayout(false);
			this->groupBox60->PerformLayout();
			this->panelSmokeList->ResumeLayout(false);
			this->groupBox58->ResumeLayout(false);
			this->contextSmoke->ResumeLayout(false);
			this->tabPage10->ResumeLayout(false);
			this->panelBallastEdit->ResumeLayout(false);
			this->groupBox62->ResumeLayout(false);
			this->groupBox62->PerformLayout();
			this->groupBox63->ResumeLayout(false);
			this->groupBox63->PerformLayout();
			this->groupBox64->ResumeLayout(false);
			this->groupBox64->PerformLayout();
			this->panelBallastList->ResumeLayout(false);
			this->groupBox61->ResumeLayout(false);
			this->contextBallast->ResumeLayout(false);
			this->tabPage2->ResumeLayout(false);
			this->groupBox14->ResumeLayout(false);
			this->groupBox14->PerformLayout();
			this->groupBox15->ResumeLayout(false);
			this->groupBox17->ResumeLayout(false);
			this->groupBox19->ResumeLayout(false);
			this->groupBox19->PerformLayout();
			this->groupBox20->ResumeLayout(false);
			this->groupBox20->PerformLayout();
			this->groupBox21->ResumeLayout(false);
			this->groupBox21->PerformLayout();
			this->groupBox22->ResumeLayout(false);
			this->groupBox22->PerformLayout();
			this->groupBox23->ResumeLayout(false);
			this->groupBox23->PerformLayout();
			this->groupBox24->ResumeLayout(false);
			this->groupBox24->PerformLayout();
			this->groupBox25->ResumeLayout(false);
			this->groupBox25->PerformLayout();
			this->groupBox26->ResumeLayout(false);
			this->groupBox26->PerformLayout();
			this->groupBox27->ResumeLayout(false);
			this->groupBox27->PerformLayout();
			this->groupBox28->ResumeLayout(false);
			this->groupBox28->PerformLayout();
			this->groupBox29->ResumeLayout(false);
			this->groupBox29->PerformLayout();
			this->groupBox38->ResumeLayout(false);
			this->groupBox50->ResumeLayout(false);
			this->statusStrip1->ResumeLayout(false);
			this->statusStrip1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion	

	int last_material_edited;
	int last_smoke_edited;
	int last_station_edited;
	int last_camera_edited;
	int last_gear_edited;
	int last_contact_edited;
	int last_tank_edited;
	int last_vccamera_edited;
	int last_exit_edited;
	int last_ballast_edited;
	private: String^ open_path;
	private: String^ import_path;
	private: int file_loaded;

	int material_under_edit;
	int camera_under_edit;
	int gear_under_edit;
	int contact_under_edit;
	int station_under_edit;
	int exit_under_edit;
	int tank_under_edit;
	int smoke_under_edit;
	int ballast_under_edit;

	private: int verify_under_edit()
			 {
				if (material_under_edit)
				{
					MessageBox::Show("This material is still being edited. Click OK or Cancel.", "Failed to change mode");
					return 1;
				}
				if (camera_under_edit)
				{
					MessageBox::Show("This camera is still being edited. Click OK or Cancel.", "Failed to change mode");
					return 1;
				}
				if (gear_under_edit)
				{
					MessageBox::Show("This gear point is still being edited. Click OK or Cancel.", "Failed to change mode");
					return 1;
				}				
				if (contact_under_edit)
				{
					MessageBox::Show("This contact point is still being edited. Click OK or Cancel.", "Failed to change mode");
					return 1;
				}
				if (station_under_edit)
				{
					MessageBox::Show("This weight station is still being edited. Click OK or Cancel.", "Failed to change mode");
					return 1;
				}
				if (exit_under_edit)
				{
					MessageBox::Show("This exit is still being edited. Click OK or Cancel.", "Failed to change mode");
					return 1;
				}
				if (tank_under_edit)
				{
					MessageBox::Show("This fuel tank is still being edited. Click OK or Cancel.", "Failed to change mode");
					return 1;
				}
				if (smoke_under_edit)
				{
					MessageBox::Show("This smoke emitter is still being edited. Click OK or Cancel.", "Failed to change mode");
					return 1;
				}
				if (ballast_under_edit)
				{
					MessageBox::Show("This ballast tank is still being edited. Click OK or Cancel.", "Failed to change mode");
					return 1;
				}
				return 0;
			 }

	private: ArrayList^ allnames;
	private: void cleanall()
			 {
			material_under_edit = 0;
			camera_under_edit = 0;
			gear_under_edit = 0;
			contact_under_edit = 0;
			station_under_edit = 0;
			exit_under_edit = 0;
			tank_under_edit = 0;
			smoke_under_edit = 0;
			ballast_under_edit = 0;

			uses_global_tweaks = 0;
			uses_globalcontact = 0;
			last_material_edited = -1;
			last_station_edited = -1;
			last_gear_edited = -1;
			last_contact_edited = -1;
			last_tank_edited = -1;
			temptank.clear();
			last_camera_edited = -1;
			last_vccamera_edited = -1;
			last_exit_edited = -1;
			last_smoke_edited = -1;
			last_ballast_edited = -1;
			selected_camera = 0;
			selected_gear = 0;
			selected_contact = 0;
			selected_vccamera = 0;

			globalcontact.clear();
			this->comboEmegencyExtension->SelectedIndex = 0;
			this->comboGearSystem->SelectedIndex = 4;
			this->checkTailwheellock->Checked = false;

			gui_clear_material();
			gui_clear_model();
			gui_clear_camera();
			gui_clear_gear();
			gui_clear_contact();
			gui_clear_station();
			gui_clear_exit();
			gui_clear_tank();
			gui_clear_smoke();
			gui_clear_ballast();
			gui_clear_globalcontact();
			clear_material_list();
			clear_camera_list();
			clear_vccamera_list();
			clear_gear_list();
			clear_contact_list();
			clear_station_list();
			clear_exit_list();
			clear_tank_list();
			clear_smoke_list();
			clear_ballast_list();
			for (int k = 0; k < 512; k++)
			{
				mem_clear_material(k);
				mem_clear_camera(camera_cache, 512, k);
				mem_clear_camera(vccamera_cache, 512, k);
				mem_clear_contact(gear_cache, 512, k);
				mem_clear_contact(contact_cache, 512, k);
				mem_clear_station(k);
				mem_clear_exit(k);
				mem_clear_smoke(k);
				mem_clear_ballast(k);
			}

			num_active_materials = 0;
			num_active_cameras = 0;
			num_active_vccameras = 0;
			num_active_stations = 0;
			num_active_exits = 0;
			num_active_tanks = 0;
			num_active_smoke = 0;
			num_active_ballast = 0;
			num_active_contacts =0;
			num_active_gears = 0;
			open_path = "";
			import_path = "";
			ShadowMapReady = 0;
			UnitsMetric = 0;
			this->checkUseModelShadow->Checked = false;
			set_window_title("New File");	
			this->listMaterials->Items->Clear();
			this->listCameras->Items->Clear();
			this->listVCCameras->Items->Clear();
			this->listGears->Items->Clear();
			this->listExits->Items->Clear();
			this->listSmoke->Items->Clear();
			this->listBallast->Items->Clear();

			for (int k = 0; k < 11; k++)
			{
				tank_cache[k].clear();
			}

			 }

	private: void clear_exit_list()
			 {
				this->listExits->Items->Clear();
			 }

	private: void clear_ballast_list()
			 {
				this->listBallast->Items->Clear();
			 }

	private: void clear_material_list()
			 {
				this->listMaterials->Items->Clear();
			 }

	private: void clear_station_list()
			 {
				this->listWeights->Items->Clear();
			 }

	private: void clear_tank_list()
			 {
				this->listFuel->Items->Clear();
			 }

	private: void clear_smoke_list()
			 {
				this->listSmoke->Items->Clear();
			 }

	private: void clear_camera_list()
			 {
				this->listCameras->Items->Clear();
			 }

	private: void clear_gear_list()
			 {
				this->listGears->Items->Clear();
			 }

	private: void clear_contact_list()
			 {
				this->listContact->Items->Clear();
			 }

	private: void clear_vccamera_list()
			 {
				this->listVCCameras->Items->Clear();
			 }

	private: void set_material_list()
			 {				
				 for (int k = 0; k < num_active_materials; k++)
				 {
					 this->listMaterials->Items->Add(c_to_string(material_cache[k].identifier));
				 }
			 }

	private: void set_station_list()
			 {					 
				 for (int k = 0; k < num_active_stations; k++)
				 {
					 this->listWeights->Items->Add(c_to_string(station_cache[k].number));					 
				 }
			 }

	private: void set_smoke_list()
			 {					 
				 for (int k = 0; k < num_active_smoke; k++)
				 {
					 this->listSmoke->Items->Add(c_to_string(smoke_cache[k].number));					 
				 }
			 }

	private: void set_camera_list()
			 {				 
				 for (int k = 0; k < num_active_cameras; k++)
				 {
					 this->listCameras->Items->Add(c_to_string(camera_cache[k].number));
				 }
			 }

	private: void set_gear_list()
			 {				 
				 for (int k = 0; k < num_active_gears; k++)
				 {
					 this->listGears->Items->Add(c_to_string(gear_cache[k].number));
				 }
			 }

	private: void set_contact_list()
			 {				 
				 for (int k = 0; k < num_active_contacts; k++)
				 {
					 this->listContact->Items->Add(c_to_string(contact_cache[k].number));
				 }
			 }

	private: void set_vccamera_list()
			 {
				 for (int k = 0; k < num_active_vccameras; k++)
				 {
					 this->listVCCameras->Items->Add(c_to_string(vccamera_cache[k].number));
				 }
			 }

	 private: void set_exit_list()
			  {
				  for (int k = 0; k < num_active_exits; k++)
				  {
					  this->listExits->Items->Add(c_to_string(exit_cache[k].number));
				  }
			  }

	private: void set_ballast_list()
			  {
				  for (int k = 0; k < 6; k++)
				{
					if (ballast_cache[k].inuse)
					{
						char name[80];
						sprintf(name, "%s ballast tank", ballast_strings[k]);
						this->listBallast->Items->Add(c_to_string(name));
					}
				}				
			  }

	 private: void set_tank_list()
			{
				for (int k = 0; k < 11; k++)
				{
					if (tank_cache[k].inuse)
					{
						char name[80];
						sprintf(name, "%s tank", fueltank_strings[k]);
						this->listFuel->Items->Add(c_to_string(name));
					}
				}				
			}

	private: int tank_name_decode(String^ _name)
			 {
				 char name[80];
				 string_to_c(_name, name);

				 for (int k = 0; k < 11; k++)
				 {
					 if (strstr(name, fueltank_strings[k]))
					 {
						 return k;
					 }
				 }
				 return -1;
			 }
	
	private: int ballast_name_decode(String^ _name)
			 {
				 char name[80];
				 string_to_c(_name, name);

				 for (int k = 0; k < 6; k++)
				 {
					 if (strstr(name, ballast_strings[k]))
					 {
						 return k;
					 }
				 }
				 return -1;
			 }
	
	 private: void gui_clear_globalcontact()
			  {
				  this->comboGearSystem->SelectedIndex = 0;
				  this->comboEmegencyExtension->SelectedIndex = 0;
				  this->checkTailwheellock->Checked = false;
				  this->textGlobalStaticCGHeight->Text = "";
				  this->textGlobalStaticPitch->Text = "";
			  }

	private: void gui_clear_exit()
			 {
				this->textExitNumber->Text = "";
				this->textExitSpeed->Text = "";
				this->textExitX->Text = "";
				this->textExitY->Text = "";
				this->textExitZ->Text = "";
				this->comboExitType->SelectedIndex = 0;
			 }

	private: void gui_clear_ballast()
			 {
				this->textBallastCapacity->Text = "";
				this->textBallastValve->Text = "";
				this->textBallastX->Text = "";
				this->textBallastY->Text = "";
				this->textBallastZ->Text = "";
				this->comboBallastType->SelectedIndex = 0;
			 }

	private: void gui_clear_smoke()
			 {
				this->textSmokeNumber->Text = "";
				this->textSmokeEffect->Text = "";
				this->textSmokeX->Text = "";
				this->textSmokeY->Text = "";
				this->textSmokeZ->Text = "";
			 }
	private: void gui_clear_station()
			 {
				 this->textWeightTitle->Text = "";
				 this->textWeightWeight->Text = "";
				 this->textWeightX->Text = "";
				 this->textWeightY->Text = "";
				 this->textWeightZ->Text = "";
			 }
	private: void gui_clear_tank()
			 {
				 this->comboTankType->SelectedIndex = 0;
				 this->textTankUnusable->Text = "";
				 this->textTankUsable->Text = "";
				 this->textFuelX->Text = "";
				 this->textFuelY->Text = "";
				 this->textFuelZ->Text = "";
			 }

	private: void gui_clear_material()
			 {		 
		this->buttonSetSpecular->BackColor = Color::Transparent;
		this->buttonSetSpecular->Text = "(none)";
		this->buttonSetDiffuse->BackColor = Color::Transparent;
		this->buttonSetDiffuse->Text = "(none)";
		this->textDiffuseAlpha->Text = "";
		this->textSpecularPower->Text = "";
		this->textIdentifier->Text = "";					
		this->textDiffuseMap->Text = "";		
		this->textSpecularMap->Text = "";
		this->textAmbientMap->Text = "";			
		this->textEmissiveMap->Text = "";		
		this->textReflectionMap->Text = "";
		this->textShininessMap->Text = "";
		this->textBumpMap->Text = "";
		this->textDisplacementMap->Text = "";		
		this->textDetailMap->Text = "";
		this->textFresnelMap->Text = "";
		this->textEnvironmentLevelScale->Text = "";
		this->textDetailScale->Text = "";
		this->textBumpScale->Text = "";	
		this->checkAssumeVerticalNormal->Checked = false;		
		this->checkZWriteAlpha->Checked = false;		
		this->checkNoZWrite->Checked = false;
		this->checkVolumeShadow->Checked = false;
		this->checkNoShadow->Checked = false;
		this->checkPrelitVertices->Checked = false;
		this->checkUseGlobalEnv->Checked = false;
		this->checkBlendEnvByInvDiffuseAlpha->Checked = false;
		this->checkBlendEnvSpecAlpha->Checked = false;		
		this->checkFresnelAffectsDiffuse->Checked = false;		
		this->checkFresnelAffectsSpecular->Checked = false;		
		this->checkFresnelAffectsEnv->Checked = false;		
		this->checkPrecipitationUse->Checked = false;		
		this->checkPrecipitationUseOffset->Checked = false;		
		this->textPrecipitationUseOffset->Text = "";
		this->textSpecularMapPowerScale->Text = "";		
		this->comboSourceBlend->SelectedIndex = 0;
		this->comboDestinationBlend->SelectedIndex = 0;		
		this->comboEmissiveMode->SelectedIndex = 0;
		//this->checkAllowBloom->Checked = false;
		this->comboAllowbloom->SelectedIndex = 0;
		this->checkAllowEmissiveBloom->Checked = false;
		this->checkBloomByCopy->Checked = false;
		this->checkBloomModulatingByAlpha->Checked = false;
		this->checkNoSpecularBloom->Checked = false;
		this->checkDoubleSided->Checked = false;
		this->checkNNumber->Checked = false;
		this->textSpecularBloomFloor->Text = "";
		this->textAmbientLightScale->Text = "";

		//v2.8 stuff
		this->checkBlendDiffuseByInverseSpecularMapAlpha->Checked = false;
		this->checkBlendDiffuseByBaseAlpha->Checked = false;
		this->checkForceTextureAddressWrapSetting->Checked = false;
		this->checkForceTextureAddressClamp->Checked = false;
		this->checkZTestAlpha->Checked = false;
		this->checkFinalAlphaWrite->Checked = false;
		this->textAlphaTestValue->Text = "";
		this->textFinalAlphaWriteValue->Text = "";
		this->comboAlphaTestFunction->SelectedIndex = 0;
			 }

	private: void gui_clear_model()
			 {
				 this->checkUseModelShadow->Checked = false;
				 this->checkUseMetric->Checked = false;
			 }

	private: void gui_clear_camera()
			 {		 
				this->textCamNumber->Text = "";
				this->textCamTitle->Text = "";
				this->textChasedistance->Text = "";
				this->textChaseheading->Text = "";
				this->textChasealtitude->Text = "";
				this->textChasetime->Text = "";
				this->textCycleradius->Text = "";
				this->textCamposX->Text = "";
				this->textCamposY->Text = "";
				this->textCamposZ->Text = "";
				this->textCamrotP->Text = "";
				this->textCamrotB->Text = "";
				this->textCamrotH->Text = "";
				this->textFixedlatitude->Text = "";
				this->textFixedlongitude->Text = "";
				this->textFixedaltitude->Text = "";
				this->textInitialzoom->Text = "";
				this->textSmoothzoomtime->Text = "";
				this->textZoompanscalar->Text = "";
				this->textAdjustrate->Text = "";
				this->textXyzAccel->Text = "";
				this->textPitchpanrate->Text = "";
				this->textHeadingpanrate->Text = "";
				this->textPanaccel->Text = "";
				this->comboCategory->SelectedIndex = 0;
				this->comboCamOrigin->SelectedIndex = 0;
				this->comboSnapPbhAdjust->SelectedIndex = 0;
				this->comboPanPbhAdjust->SelectedIndex = 0;
				this->comboTrack->SelectedIndex = 0;
				this->comboTargetcategory->SelectedIndex = 0;
				this->comboHotkey->SelectedIndex = 0;
				this->comboShowaxis->SelectedIndex = 0;
				this->comboClipmode->SelectedIndex = 0;
				this->checkAllowzoom->Checked = false;
				this->checkXyzadjust->Checked = false;
				this->checkAllowpbhadjust->Checked = false;
				this->checkSnapPbhReturn->Checked = false;
				this->checkPanPbhReturn->Checked = false;
				this->checkInstancebased->Checked = false;
				this->checkShow2dPanel->Checked = false;
				this->checkShowweather->Checked = false;
				this->checkShowlensflare->Checked = false;
				this->checkTransition->Checked = false;
				this->checkMomentumeffect->Checked = false;
				this->checkCyclehidden->Checked = false;
				
				this->textSmoothzoomtime->Enabled = false;
				this->textInitialzoom->Enabled = false;
				this->textZoompanscalar->Enabled = false;
				
				this->textXyzAccel->Enabled = false;
				this->textAdjustrate->Enabled = false;

				this->textPitchpanrate->Enabled = false;
				this->textHeadingpanrate->Enabled = false;
				this->textPanaccel->Enabled = false;

				this->comboTargetcategory->Enabled = false;
				this->textCycleradius->Enabled = false;
			 }

	private: void gui_set_station(int offset)
			 {
		if (offset < 0)
			return;
		if (offset >= num_active_stations)
			return;

		gui_clear_station();
		
		int k = offset;

		if (station_cache[k].number[0])
			this->textWeightNumber->Text = Convert::ToString(station_cache[k].naming_id);

		if (station_cache[k].name[0])
			this->textWeightTitle->Text = c_to_string(station_cache[k].name);					
		if (station_cache[k].weight > -1)
			this->textWeightWeight->Text = Convert::ToString(station_cache[k].weight);
		if (station_cache[k].x)
			this->textWeightX->Text = Convert::ToString(station_cache[k].x);
		if (station_cache[k].y)
			this->textWeightY->Text = Convert::ToString(station_cache[k].y);
		if (station_cache[k].z)
			this->textWeightZ->Text = Convert::ToString(station_cache[k].z);
			 }

		private: void gui_set_globalcontact()
			 {
		gui_clear_globalcontact();
		
		this->comboGearSystem->SelectedIndex = globalcontact.gear_system_type;
		if (globalcontact.gear_system_type == -1)
			this->comboGearSystem->SelectedIndex = 4;

		this->comboEmegencyExtension->SelectedIndex = globalcontact.emergency_extension_type;
		if (globalcontact.emergency_extension_type == -1)
			this->comboEmegencyExtension->SelectedIndex = 0;

		this->textGlobalStaticCGHeight->Text = Convert::ToString(globalcontact.static_cg_height);
		if (globalcontact.static_cg_height == -1)
			this->textGlobalStaticCGHeight->Text = "";

		this->textGlobalStaticPitch->Text = Convert::ToString(globalcontact.static_pitch);
		if (globalcontact.static_pitch == -1)
			this->textGlobalStaticPitch->Text = "";

		if (globalcontact.tailwheel_lock == 1)
			this->checkTailwheellock->Checked = true;
		else
			this->checkTailwheellock->Checked = false;
			 }

		private: void gui_set_tank(int offset)
			 {
		if (offset == -1)
			return;
		
		gui_clear_tank();
		
		int k = offset;		

		if (!tank_cache[k].inuse)
			return;

		this->comboTankType->SelectedIndex = tank_cache[k].type;
		if (tank_cache[k].usable)
			this->textTankUsable->Text = Convert::ToString(tank_cache[k].usable);
		if (tank_cache[k].unusable)
			this->textTankUnusable->Text = Convert::ToString(tank_cache[k].unusable);
		if (tank_cache[k].x)
			this->textFuelX->Text = Convert::ToString(tank_cache[k].x);
		if (tank_cache[k].y)
			this->textFuelY->Text = Convert::ToString(tank_cache[k].y);
		if (tank_cache[k].z)
			this->textFuelZ->Text = Convert::ToString(tank_cache[k].z);
		
			 }


		private: void gui_set_exit(int offset)
			 {
		if (offset < 0)
			return;
		if (offset >= num_active_exits)
			return;

		gui_clear_exit();
		
		int k = offset;

		if (exit_cache[k].number[0])
			//this->textExitNumber->Text = c_to_string(exit_cache[k].number);					
			this->textExitNumber->Text = Convert::ToString(exit_cache[k].naming_id);

		if (exit_cache[k].speed > -1)
			this->textExitSpeed->Text = Convert::ToString(exit_cache[k].speed);
		
		this->comboExitType->SelectedIndex = exit_cache[k].type;

		if (exit_cache[k].x)
			this->textExitX->Text = Convert::ToString(exit_cache[k].x);

		if (exit_cache[k].y)
			this->textExitY->Text = Convert::ToString(exit_cache[k].y);

		if (exit_cache[k].z)
			this->textExitZ->Text = Convert::ToString(exit_cache[k].z);
				 }

	private: void gui_set_ballast(int offset)
			 {
		if (offset < 0)
			return;
//		if (offset > num_active_ballast)
//			return;

		gui_clear_ballast();
		
		int k = offset;

		this->comboBallastType->SelectedIndex = ballast_cache[k].type;		

		if (ballast_cache[k].x)
			this->textBallastX->Text = Convert::ToString(ballast_cache[k].x);
		if (ballast_cache[k].y)
			this->textBallastY->Text = Convert::ToString(ballast_cache[k].y);
		if (ballast_cache[k].z)
			this->textBallastZ->Text = Convert::ToString(ballast_cache[k].z);

		if (ballast_cache[k].capacity)
			this->textBallastCapacity->Text = Convert::ToString(ballast_cache[k].capacity);
		if (ballast_cache[k].valve_index)
			this->textBallastValve->Text = Convert::ToString(ballast_cache[k].valve_index);

				 }


	private: void gui_set_smoke(int offset)
			 {
		if (offset < 0)
			return;
		if (offset >= num_active_smoke)
			return;

		gui_clear_smoke();
		
		int k = offset;

		if (smoke_cache[k].number[0])
			//this->textExitNumber->Text = c_to_string(exit_cache[k].number);					
			this->textSmokeNumber->Text = Convert::ToString(smoke_cache[k].naming_id);

		if (smoke_cache[k].effect[0])
			this->textSmokeEffect->Text = c_to_string(smoke_cache[k].effect);
		
		if (smoke_cache[k].x)
			this->textSmokeX->Text = Convert::ToString(smoke_cache[k].x);

		if (smoke_cache[k].y)
			this->textSmokeY->Text = Convert::ToString(smoke_cache[k].y);

		if (smoke_cache[k].z)
			this->textSmokeZ->Text = Convert::ToString(smoke_cache[k].z);
				 }


	private: void gui_set_material(int offset)
			 {
		if (offset < 0)
			return;
		if (offset >= num_active_materials)
			return;

		gui_clear_material();
		
		int k = offset;

		if (material_cache[k].identifier[0])
			this->textIdentifier->Text = c_to_string(material_cache[k].identifier);					

		if (material_cache[k].diffuse[0])
			this->textDiffuseMap->Text = c_to_string(material_cache[k].diffuse);								
		
		if (material_cache[k].specular[0])
			this->textSpecularMap->Text = c_to_string(material_cache[k].specular);

		if (material_cache[k].ambient[0])
			this->textAmbientMap->Text = c_to_string(material_cache[k].ambient);			

		if (material_cache[k].emissive[0])
			this->textEmissiveMap->Text = c_to_string(material_cache[k].emissive);

		if (material_cache[k].reflection[0])
			this->textReflectionMap->Text = c_to_string(material_cache[k].reflection);

		if (material_cache[k].shininess[0])
			this->textShininessMap->Text = c_to_string(material_cache[k].shininess);

		if (material_cache[k].bump[0])
			this->textBumpMap->Text = c_to_string(material_cache[k].bump);

		if (material_cache[k].displacement[0])
			this->textDisplacementMap->Text = c_to_string(material_cache[k].displacement);

		if (material_cache[k].detail[0])
			this->textDetailMap->Text = c_to_string(material_cache[k].detail);

		if (material_cache[k].fresnel[0])
			this->textFresnelMap->Text = c_to_string(material_cache[k].fresnel);

		if (material_cache[k].EnvironmentLevelScale)
			this->textEnvironmentLevelScale->Text = Convert::ToString(material_cache[k].EnvironmentLevelScale);
		
		if (material_cache[k].detail_scale)
			this->textDetailScale->Text = Convert::ToString(material_cache[k].detail_scale);

		if (material_cache[k].bump_scale)
			this->textBumpScale->Text = Convert::ToString(material_cache[k].bump_scale);
		
		if (material_cache[k].ep_assume_vertical_normal)
			this->checkAssumeVerticalNormal->Checked = true;
	
		if (material_cache[k].ep_z_write_alpha)
			this->checkZWriteAlpha->Checked = true;

		if (material_cache[k].ep_no_z_write)
			this->checkNoZWrite->Checked = true;

		if (material_cache[k].ep_volume_shadow)
			this->checkVolumeShadow->Checked = true;

		if (material_cache[k].ep_no_shadow)
			this->checkNoShadow->Checked = true;

		if (material_cache[k].ep_prelit_vertices)
			this->checkPrelitVertices->Checked = true;

		if (material_cache[k].mp_use_global_env)
			this->checkUseGlobalEnv->Checked = true;

		if (material_cache[k].mp_blend_env_by_inv_diff_alpha)
			this->checkBlendEnvByInvDiffuseAlpha->Checked = true;

		if (material_cache[k].mp_blend_env_by_specular_alpha)
			this->checkBlendEnvSpecAlpha->Checked = true;

		if (material_cache[k].mp_fresnel_diffuse)
			this->checkFresnelAffectsDiffuse->Checked = true;

		if (material_cache[k].mp_fresnel_specular)
			this->checkFresnelAffectsSpecular->Checked = true;

		if (material_cache[k].mp_fresnel_env)
			this->checkFresnelAffectsEnv->Checked = true;

		if (material_cache[k].mp_precip_use)
			this->checkPrecipitationUse->Checked = true;

		if (material_cache[k].mp_precip_offset)
		{
			this->textPrecipitationUseOffset->Enabled = true;		
			this->checkPrecipitationUseOffset->Checked = true;
		}

		if (material_cache[k].mp_precip_offset_value)							
			this->textPrecipitationUseOffset->Text = Convert::ToString(material_cache[k].mp_precip_offset_value);		

		if (material_cache[k].mp_specular_map_power_scale)
			this->textSpecularMapPowerScale->Text = Convert::ToString(material_cache[k].mp_specular_map_power_scale);
		
		if (material_cache[k].SrcBlendFLAG)
			this->comboSourceBlend->SelectedIndex = material_cache[k].SrcBlendFLAG;

		if (material_cache[k].DestBlendFLAG)
			this->comboDestinationBlend->SelectedIndex = material_cache[k].DestBlendFLAG;

		if (material_cache[k].EmissiveModeFLAG)
			this->comboEmissiveMode->SelectedIndex = material_cache[k].EmissiveModeFLAG;
		
		if (material_cache[k].misc_isnnumber)
			this->checkNNumber->Checked = true;

		if (material_cache[k].misc_doublesided)
			this->checkDoubleSided->Checked = true;
		
		 
		this->comboAllowbloom->SelectedIndex= material_cache[k].bloom_allowbloom;

		if (material_cache[k].bloom_emissivebloom)
			this->checkAllowEmissiveBloom->Checked = true;

		if (material_cache[k].bloom_nospecularbloom)
			this->checkNoSpecularBloom->Checked = true;

		if (material_cache[k].bloom_bloombycopy)
			this->checkBloomByCopy->Checked = true;

		if (material_cache[k].bloom_bloommodulatingbyalpha)
			this->checkBloomModulatingByAlpha->Checked = true;

		if (material_cache[k].bloom_ambientlightscale > -1)
			this->textAmbientLightScale->Text = Convert::ToString(material_cache[k].bloom_ambientlightscale);

		if (material_cache[k].bloom_specularbloomfloor > -1)
			this->textSpecularBloomFloor->Text = Convert::ToString(material_cache[k].bloom_specularbloomfloor);


		if (material_cache[k].specular_p != -1)
		{
			this->textSpecularPower->Text = Convert::ToString(material_cache[k].specular_p);
		}

		if (material_cache[k].diffuse_a != -1)
		{
			this->textDiffuseAlpha->Text = Convert::ToString(material_cache[k].diffuse_a);
		}
		if (material_cache[k].diffuse_r != -1)
		{
			this->buttonSetDiffuse->BackColor = Color::FromArgb(255, 
				Convert::ToInt32(material_cache[k].diffuse_r*256.0), 
				Convert::ToInt32(material_cache[k].diffuse_g*256.0),
				Convert::ToInt32(material_cache[k].diffuse_b*256.0));	
			this->buttonSetDiffuse->Text = "";
		}
		if (material_cache[k].specular_r != -1)
		{
			this->buttonSetSpecular->BackColor = Color::FromArgb(255, 
				Convert::ToInt32(material_cache[k].specular_r*256.0), 
				Convert::ToInt32(material_cache[k].specular_g*256.0),
				Convert::ToInt32(material_cache[k].specular_b*256.0));			 
			this->buttonSetSpecular->Text = "";
		}
		if (material_cache[k].specular_p != -1)
		{
			this->textSpecularPower->Text = Convert::ToString(material_cache[k].specular_p);
		}

		if (material_cache[k].BlendDiffuseByInverseSpecularMapAlpha)
			this->checkBlendDiffuseByInverseSpecularMapAlpha->Checked = true;
		else
			this->checkBlendDiffuseByInverseSpecularMapAlpha->Checked = false;

		if (material_cache[k].BlendDiffuseByBaseAlpha)
			this->checkBlendDiffuseByBaseAlpha->Checked = true;
		else
			this->checkBlendDiffuseByBaseAlpha->Checked = false;

		if (material_cache[k].ForceTextureAddressClamp)
			this->checkForceTextureAddressClamp->Checked = true;
		else
			this->checkForceTextureAddressClamp->Checked = false;

		if (material_cache[k].ForceTextureAddressWrapSetting)
			this->checkForceTextureAddressWrapSetting->Checked = true;
		else
			this->checkForceTextureAddressWrapSetting->Checked = false;

		if (material_cache[k].Alpha_ZTestAlpha)
			this->checkZTestAlpha->Checked = true;
		else
			this->checkZTestAlpha->Checked = false;

		if (material_cache[k].Alpha_FinalAlphaWrite)
			this->checkFinalAlphaWrite->Checked = true;
		else
			this->checkFinalAlphaWrite->Checked = false;

		if (material_cache[k].Alpha_AlphaTestValue != -1)
		{
			this->textAlphaTestValue->Text = Convert::ToString(material_cache[k].Alpha_AlphaTestValue);
		}

		if (material_cache[k].Alpha_FinalAlphaWriteValue != -1)
		{
			this->textFinalAlphaWriteValue->Text = Convert::ToString(material_cache[k].Alpha_FinalAlphaWriteValue);
		}

		this->comboAlphaTestFunction->SelectedIndex = material_cache[k].Alpha_AlphaTestFunction;

		//save this mat name in case we change it
		string_to_c(this->textIdentifier->Text, previous_material);

			 }
	
	private: void gui_set_camera(camera* cache, int offset, int max)
			 {
		if (offset < 0)
			return;
		if (offset >= max)
			return;

		gui_clear_camera();
		
		int k = offset;
		
		this->textCamNumber->Text = Convert::ToString(cache[k].identifier);
	
		camera defaultcam;
		
		if (cache[k].origin_index != defaultcam.origin_index)
			this->comboCamOrigin->SelectedIndex = cache[k].origin_index;
		if (cache[k].snappbhadjust_index != defaultcam.snappbhadjust_index)
			this->comboSnapPbhAdjust->SelectedIndex = cache[k].snappbhadjust_index;
		if (cache[k].panpbhadjust_index != defaultcam.panpbhadjust_index)
			this->comboPanPbhAdjust->SelectedIndex = cache[k].panpbhadjust_index;		
		if (cache[k].track_index != defaultcam.track_index)
		{			
			this->comboTrack->SelectedIndex = cache[k].track_index;
		}
		if (cache[k].showaxis_index != defaultcam.showaxis_index)
			this->comboShowaxis->SelectedIndex = cache[k].showaxis_index;
		if (cache[k].hotkeyselect_index != defaultcam.hotkeyselect_index)
			this->comboHotkey->SelectedIndex = cache[k].hotkeyselect_index;
		if (cache[k].clipmode_index != defaultcam.clipmode_index)
			this->comboClipmode->SelectedIndex = cache[k].clipmode_index;
		if (cache[k].targetcategory_index != defaultcam.targetcategory_index)
			this->comboTargetcategory->SelectedIndex = cache[k].targetcategory_index;
		if (cache[k].category_index != defaultcam.category_index)
			this->comboCategory->SelectedIndex = cache[k].category_index;
		
		this->checkShowweather->Checked = false;
		this->checkShow2dPanel->Checked = false;
		this->checkAllowzoom->Checked = false;
		this->checkAllowpbhadjust->Checked = false;
		this->checkSnapPbhReturn->Checked = false;
		this->checkPanPbhReturn->Checked = false;
		this->checkXyzadjust->Checked = false;
		this->checkMomentumeffect->Checked = false;
		this->checkShowlensflare->Checked = false;
		this->checkTransition->Checked = false;
		this->checkInstancebased->Checked = false;
		this->checkCyclehidden->Checked = false;

		if (cache[k].showweather)
			this->checkShowweather->Checked = true;
		if (cache[k].showpanel)
			this->checkShow2dPanel->Checked = true;
		if (cache[k].allowzoom)
			this->checkAllowzoom->Checked = true;
		if (cache[k].AllowPbhAdjust)
			this->checkAllowpbhadjust->Checked = true;
		if (cache[k].snappbhreturn)
			this->checkSnapPbhReturn->Checked = true;
		if (cache[k].panpbhreturn)
			this->checkPanPbhReturn->Checked = true;
		if (cache[k].xyzAdjust)
			this->checkXyzadjust->Checked = true;
		if (cache[k].momentumeffect)
			this->checkMomentumeffect->Checked = true;
		if (cache[k].showlensflare)
			this->checkShowlensflare->Checked = true;
		if (cache[k].transition)
			this->checkTransition->Checked = true;
		if (cache[k].instancedbased)
			this->checkInstancebased->Checked = true;
		if (cache[k].cyclehidden)
			this->checkCyclehidden->Checked = true;

	 	if(checkInstancebased->Checked)
			{
				this->comboTargetcategory->Enabled = true;
				this->textCycleradius->Enabled = true;
			}
		else
			{
				this->comboTargetcategory->Enabled = false;
				this->textCycleradius->Enabled = false;
			}
		 if (this->checkAllowzoom->Checked)
			 {
				this->textSmoothzoomtime->Enabled = true;
				this->textInitialzoom->Enabled = true;
				this->textZoompanscalar->Enabled = true;
			 }
		 else
			 {
				this->textSmoothzoomtime->Enabled = false;
				this->textInitialzoom->Enabled = false;
				this->textZoompanscalar->Enabled = false;
			 }
		if (this->checkXyzadjust->Checked)
			 {
				this->textXyzAccel->Enabled = true;
				this->textAdjustrate->Enabled = true;
			 }
			 else
			 {
				this->textXyzAccel->Enabled = false;
				this->textAdjustrate->Enabled = false;
			 }
		if (this->checkAllowpbhadjust->Checked)
			 {
				this->textPitchpanrate->Enabled = true;
				this->textHeadingpanrate->Enabled = true;
				this->textPanaccel->Enabled = true;
			 }
			 else
			 {
				this->textPitchpanrate->Enabled = false;
				this->textHeadingpanrate->Enabled = false;
				this->textPanaccel->Enabled = false;
			 }
				
		if (strcmp(cache[k].title, defaultcam.title))
			this->textCamTitle->Text = c_to_string(cache[k].title);
		if (cache[k].chasedistance != defaultcam.chasedistance)
			this->textChasedistance->Text = Convert::ToString(cache[k].chasedistance);
		if (cache[k].chaseheading != defaultcam.chaseheading)
			this->textChaseheading->Text = Convert::ToString(cache[k].chaseheading);
		if (cache[k].chasealtitude != defaultcam.chasealtitude)
			this->textChasealtitude->Text = Convert::ToString(cache[k].chasealtitude);
		if (cache[k].chasetime != defaultcam.chasetime)
			this->textChasetime->Text = Convert::ToString(cache[k].chasetime);
		if (cache[k].cyclehideradius != defaultcam.cyclehideradius)
			this->textCycleradius->Text = Convert::ToString(cache[k].cyclehideradius);
		if (cache[k].InitialXyz_x != defaultcam.InitialXyz_x)
			this->textCamposX->Text = Convert::ToString(cache[k].InitialXyz_x);
		if (cache[k].InitialXyz_y != defaultcam.InitialXyz_y)
			this->textCamposY->Text = Convert::ToString(cache[k].InitialXyz_y);
		if (cache[k].InitialXyz_z != defaultcam.InitialXyz_z)
			this->textCamposZ->Text = Convert::ToString(cache[k].InitialXyz_z);
		if (cache[k].InitialPbh_p != defaultcam.InitialPbh_p)
			this->textCamrotP->Text = Convert::ToString(cache[k].InitialPbh_p);
		if (cache[k].InitialPbh_b != defaultcam.InitialPbh_b)
			this->textCamrotB->Text = Convert::ToString(cache[k].InitialPbh_b);
		if (cache[k].InitialPbh_h != defaultcam.InitialPbh_h)
			this->textCamrotH->Text = Convert::ToString(cache[k].InitialPbh_h);
		if (cache[k].FixedLatitude != defaultcam.FixedLatitude)
			this->textFixedlatitude->Text = Convert::ToString(cache[k].FixedLatitude);
		if (cache[k].FixedLongitude != defaultcam.FixedLongitude)
			this->textFixedlongitude->Text = Convert::ToString(cache[k].FixedLongitude);
		if (cache[k].FixedAltitude != defaultcam.FixedAltitude)
			this->textFixedaltitude->Text = Convert::ToString(cache[k].FixedAltitude);
		if (cache[k].initialzoom != defaultcam.initialzoom)
			this->textInitialzoom->Text = Convert::ToString(cache[k].initialzoom);
		if (cache[k].smoothzoomtime != defaultcam.smoothzoomtime)
			this->textSmoothzoomtime->Text = Convert::ToString(cache[k].smoothzoomtime);
		if (cache[k].zoompanscalar != defaultcam.zoompanscalar)
			this->textZoompanscalar->Text = Convert::ToString(cache[k].zoompanscalar);
		if (cache[k].xyzRate != defaultcam.xyzRate)
			this->textAdjustrate->Text = Convert::ToString(cache[k].xyzRate);
		if (cache[k].xyzAccelleratorTime != defaultcam.xyzAccelleratorTime)
			this->textXyzAccel->Text = Convert::ToString(cache[k].xyzAccelleratorTime);
		if (cache[k].pitchpanrate != defaultcam.pitchpanrate)
			this->textPitchpanrate->Text = Convert::ToString(cache[k].pitchpanrate);
		if (cache[k].headingpanrate != defaultcam.headingpanrate)
			this->textHeadingpanrate->Text = Convert::ToString(cache[k].headingpanrate);
		if (cache[k].panacceleratortime != defaultcam.panacceleratortime)
			this->textPanaccel->Text = Convert::ToString(cache[k].panacceleratortime);

			}

	private: void mem_clear_camera(camera* cache, int num_active, int offset)
			 {
			if (offset < 0)
				return;
			if (offset >= num_active)
				return;

			cache[offset].clear();
			 }

	private: void gui_clear_contact()
		  {
			this->textContactX->Text = "";
			this->textContactY->Text = "";
			this->textContactZ->Text = "";
			this->textContactNumber->Text = "";
			this->textContactDamage->Text = "";
			this->comboContactClass->SelectedIndex = 0;
			this->comboContactSoundType->SelectedIndex = 0;

		  }
	private: void gui_clear_gear()
			 {
				 this->textGearAirspeedDamage->Text = "";
				 this->textGearAirspeedLimit->Text = "";
				 this->textGearCompressionRatio->Text = "";
				 this->textGearDampingRatio->Text = "";
				 this->textGearExtensionTime->Text = "";
				 this->textGearImpact->Text = "";
				 this->textGearNumber->Text = "";
				 this->textGearPosX->Text = "";
				 this->textGearPosY->Text = "";
				 this->textGearPosZ->Text = "";
				 this->textGearRetractionTime->Text = "";
				 this->textGearStaticCompression->Text = "";
				 this->textGearSteerAngle->Text = "";
				 this->textGearWheelRadius->Text = "";
				 this->comboGearClass->SelectedIndex = 1;
				 this->comboGearSoundType->SelectedIndex = 0;				 
				 this->comboBrakeMap->SelectedIndex = 0;
			 }

	//sub windows
	private: DynamicCalc dynamic_calc;
	private: unitconvert unit_convert;
	private: project_stats project_summary;
	private: helpabout help_about;
	private: guidgen guid_gen;

	private: void gui_set_gear(int offset)
			 {
			 if (offset < 0)
				return;
			if (offset >= num_active_gears)
				return;

			gui_clear_gear();
		
			int k = offset;
		
			this->textGearNumber->Text = Convert::ToString(gear_cache[k].identifier);
	
			contact defaultgear;

			if (gear_cache[k].airspeed_limit != defaultgear.airspeed_limit)
				this->textGearAirspeedLimit->Text = Convert::ToString(gear_cache[k].airspeed_limit);
			if (gear_cache[k].brake_map != defaultgear.brake_map)
				this->comboBrakeMap->SelectedIndex = gear_cache[k].brake_map;
			if (gear_cache[k].Class != defaultgear.Class)
				this->comboGearClass->SelectedIndex = gear_cache[k].Class;
			if (gear_cache[k].damage_airspeed != defaultgear.damage_airspeed)
				this->textGearAirspeedDamage->Text = Convert::ToString(gear_cache[k].damage_airspeed);
			if (gear_cache[k].damping_ratio != defaultgear.damping_ratio)
				this->textGearDampingRatio->Text = Convert::ToString(gear_cache[k].damping_ratio);
			if (gear_cache[k].extension_time != defaultgear.extension_time)
				this->textGearExtensionTime->Text = Convert::ToString(gear_cache[k].extension_time);
			if (gear_cache[k].impact_damage_threshold != defaultgear.impact_damage_threshold)
				this->textGearImpact->Text = Convert::ToString(gear_cache[k].impact_damage_threshold);
			if (gear_cache[k].max_static_compression_ratio != defaultgear.max_static_compression_ratio)
				this->textGearCompressionRatio->Text = Convert::ToString(gear_cache[k].max_static_compression_ratio);
			if (gear_cache[k].retraction_time != defaultgear.retraction_time)
				this->textGearRetractionTime->Text = Convert::ToString(gear_cache[k].retraction_time);
			if (gear_cache[k].sound_type != defaultgear.sound_type)
				this->comboGearSoundType->SelectedIndex = gear_cache[k].sound_type;
			if (gear_cache[k].static_compression != defaultgear.static_compression)
				this->textGearStaticCompression->Text = Convert::ToString(gear_cache[k].static_compression);
			if (gear_cache[k].steering_angle != defaultgear.steering_angle)
				this->textGearSteerAngle->Text = Convert::ToString(gear_cache[k].steering_angle);
			if (gear_cache[k].wheel_radius != defaultgear.wheel_radius)
				this->textGearWheelRadius->Text = Convert::ToString(gear_cache[k].wheel_radius);
			if (gear_cache[k].x != defaultgear.x)
				this->textGearPosX->Text = Convert::ToString(gear_cache[k].x);
			if (gear_cache[k].y != defaultgear.y)
				this->textGearPosY->Text = Convert::ToString(gear_cache[k].y);
			if (gear_cache[k].z != defaultgear.z)
				this->textGearPosZ->Text = Convert::ToString(gear_cache[k].z);

			 }

private: void gui_set_contact(int offset)
			 {
			 if (offset < 0)
				return;
			if (offset >= num_active_contacts)
				return;

			gui_clear_contact();
		
			int k = offset;
		
			this->textContactNumber->Text = Convert::ToString(contact_cache[k].identifier);
	
			contact defaultcontact;

			if (contact_cache[k].impact_damage_threshold != defaultcontact.impact_damage_threshold)
				this->textContactDamage->Text = Convert::ToString(contact_cache[k].impact_damage_threshold);
			if (contact_cache[k].x != defaultcontact.x)
				this->textContactX->Text = Convert::ToString(contact_cache[k].x);
			if (contact_cache[k].y != defaultcontact.y)
				this->textContactY->Text = Convert::ToString(contact_cache[k].y);
			if (contact_cache[k].z != defaultcontact.z)
				this->textContactZ->Text = Convert::ToString(contact_cache[k].z);
			if (contact_cache[k].Class != defaultcontact.Class)
				this->comboContactClass->SelectedIndex = contact_cache[k].Class;
			if (contact_cache[k].sound_type != defaultcontact.sound_type)
				this->comboContactSoundType->SelectedIndex = contact_cache[k].sound_type;
	
			}

private: void mem_set_globalcontact()
		 {
			globalcontact.emergency_extension_type = this->comboEmegencyExtension->SelectedIndex;
			globalcontact.gear_system_type = this->comboGearSystem->SelectedIndex;
			if (this->checkTailwheellock->Checked)
				globalcontact.tailwheel_lock = 1;
			else
				globalcontact.tailwheel_lock = 0;
			if (!String::IsNullOrEmpty(this->textGlobalStaticPitch->Text))
				globalcontact.static_pitch = Convert::ToDouble(this->textGlobalStaticPitch->Text);
			if (!String::IsNullOrEmpty(this->textGlobalStaticCGHeight->Text))
				globalcontact.static_cg_height = Convert::ToDouble(this->textGlobalStaticCGHeight->Text);
		 }

private: void mem_set_tank(int n)
		 {
			tank_cache[n].type = n;
			tank_cache[n].inuse = 1;
			if (!String::IsNullOrEmpty(this->textTankUnusable->Text))
				tank_cache[n].unusable = Convert::ToDouble(this->textTankUnusable->Text);
			if (!String::IsNullOrEmpty(this->textTankUsable->Text))
				tank_cache[n].usable = Convert::ToDouble(this->textTankUsable->Text);
			if (!String::IsNullOrEmpty(this->textFuelX->Text))
				tank_cache[n].x = Convert::ToDouble(this->textFuelX->Text);
			if (!String::IsNullOrEmpty(this->textFuelY->Text))
				tank_cache[n].y = Convert::ToDouble(this->textFuelY->Text);
			if (!String::IsNullOrEmpty(this->textFuelZ->Text))
				tank_cache[n].z = Convert::ToDouble(this->textFuelZ->Text);
		 }

private: void mem_set_ballast(int n)
		 {
			ballast_cache[n].type = n;
			ballast_cache[n].inuse = 1;
			if (!String::IsNullOrEmpty(this->textBallastCapacity->Text))
				ballast_cache[n].capacity = Convert::ToDouble(this->textBallastCapacity->Text);
			if (!String::IsNullOrEmpty(this->textBallastValve->Text))
				ballast_cache[n].valve_index = Convert::ToInt32(this->textBallastValve->Text);
			if (!String::IsNullOrEmpty(this->textBallastX->Text))
				ballast_cache[n].x = Convert::ToDouble(this->textBallastX->Text);
			if (!String::IsNullOrEmpty(this->textBallastY->Text))
				ballast_cache[n].y = Convert::ToDouble(this->textBallastY->Text);
			if (!String::IsNullOrEmpty(this->textBallastZ->Text))
				ballast_cache[n].z = Convert::ToDouble(this->textBallastZ->Text);
		}

private: void mem_set_gear(int offset)
			 {
		char buff[1024];
		if (offset < 0)
			return;
		if (offset >= num_active_gears)
			return;

		this->mem_clear_contact(gear_cache, num_active_gears, offset);

		int k = offset;

		if (!String::IsNullOrEmpty(this->textGearAirspeedDamage->Text))
		{
			gear_cache[k].damage_airspeed = Convert::ToDouble(this->textGearAirspeedDamage->Text);
		}
		if (!String::IsNullOrEmpty(this->textGearAirspeedLimit->Text))
		{
			gear_cache[k].airspeed_limit = Convert::ToDouble(this->textGearAirspeedLimit->Text);
		}
		if (!String::IsNullOrEmpty(this->textGearCompressionRatio->Text))
		{
			gear_cache[k].max_static_compression_ratio = Convert::ToDouble(this->textGearCompressionRatio->Text);
		}
		if (!String::IsNullOrEmpty(this->textGearDampingRatio->Text))
		{
			gear_cache[k].damping_ratio = Convert::ToDouble(this->textGearDampingRatio->Text);
		}
		if (!String::IsNullOrEmpty(this->textGearExtensionTime->Text))
		{
			gear_cache[k].extension_time = Convert::ToDouble(this->textGearExtensionTime->Text);
		}
		if (!String::IsNullOrEmpty(this->textGearImpact->Text))
		{
			gear_cache[k].impact_damage_threshold = Convert::ToDouble(this->textGearImpact->Text);
		}
		if (!String::IsNullOrEmpty(this->textGearNumber->Text))
		{
			gear_cache[k].identifier = Convert::ToInt32(this->textGearNumber->Text);
			gear_cache[k].naming_id = Convert::ToInt32(this->textGearNumber->Text);
			sprintf(gear_cache[k].number, "gear.%d", gear_cache[k].identifier);
		}
		if (!String::IsNullOrEmpty(this->textGearPosX->Text))
		{
			gear_cache[k].x = Convert::ToDouble(this->textGearPosX->Text);
		}
		if (!String::IsNullOrEmpty(this->textGearPosY->Text))
		{
			gear_cache[k].y = Convert::ToDouble(this->textGearPosY->Text);
		}
		if (!String::IsNullOrEmpty(this->textGearPosZ->Text))
		{
			gear_cache[k].z = Convert::ToDouble(this->textGearPosZ->Text);
		}
		if (!String::IsNullOrEmpty(this->textGearRetractionTime->Text))
		{
			gear_cache[k].retraction_time = Convert::ToDouble(this->textGearRetractionTime->Text);
		}
		if (!String::IsNullOrEmpty(this->textGearStaticCompression->Text))
		{
			gear_cache[k].static_compression = Convert::ToDouble(this->textGearStaticCompression->Text);
		}
		if (!String::IsNullOrEmpty(this->textGearSteerAngle->Text))
		{
			gear_cache[k].steering_angle = Convert::ToDouble(this->textGearSteerAngle->Text);
		}
		if (!String::IsNullOrEmpty(this->textGearWheelRadius->Text))
		{
			gear_cache[k].wheel_radius = Convert::ToDouble(this->textGearWheelRadius->Text);
		}		
		
		gear_cache[k].Class = this->comboGearClass->SelectedIndex;
		gear_cache[k].sound_type = this->comboGearSoundType->SelectedIndex;
		gear_cache[k].brake_map = this->comboBrakeMap->SelectedIndex;

		 }

private: void mem_set_contact(int offset)
			 {
		char buff[1024];
		if (offset < 0)
			return;
		if (offset >= num_active_contacts)
			return;

		this->mem_clear_contact(contact_cache, num_active_contacts, offset);

		int k = offset;
		
		if (!String::IsNullOrEmpty(this->textContactNumber->Text))
		{
			contact_cache[k].identifier = Convert::ToInt32(this->textContactNumber->Text);
			contact_cache[k].naming_id = Convert::ToInt32(this->textContactNumber->Text);
			sprintf(contact_cache[k].number, "contact.%d", contact_cache[k].identifier);
		}
		if (!String::IsNullOrEmpty(this->textContactDamage->Text))
		{
			contact_cache[k].impact_damage_threshold = Convert::ToDouble(this->textContactDamage->Text);
		}
		if (!String::IsNullOrEmpty(this->textContactX->Text))
		{
			contact_cache[k].x = Convert::ToDouble(this->textContactX->Text);
		}
		if (!String::IsNullOrEmpty(this->textContactY->Text))
		{
			contact_cache[k].y = Convert::ToDouble(this->textContactY->Text);
		}
		if (!String::IsNullOrEmpty(this->textContactZ->Text))
		{
			contact_cache[k].z = Convert::ToDouble(this->textContactZ->Text);
		}
		contact_cache[k].Class = this->comboContactClass->SelectedIndex;
		contact_cache[k].sound_type = this->comboContactSoundType->SelectedIndex;

		 }
private: void mem_clear_contact(contact* cache, int num_active, int offset)
			 {
			if (offset < 0)
				return;
			if (offset >= num_active)
				return;

			cache[offset].clear();
			 }

private: void mem_clear_smoke(int offset)
			 {
			if (offset < 0)
				return;
			if (offset >= num_active_smoke)
				return;

			smoke_cache[offset].clear();
			 }	
	
private: void mem_clear_ballast(int offset)
			 {
			if (offset < 0)
				return;
			if (offset >= num_active_ballast)
				return;

			ballast_cache[offset].clear();
			 }	

	private: void mem_clear_material(int offset)
			 {
			if (offset < 0)
				return;
			if (offset >= num_active_materials)
				return;

			material_cache[offset].clear();
			 }

	private: void mem_clear_exit(int offset)
			 {
			if (offset < 0)
				return;
			if (offset >= num_active_exits)
				return;

			exit_cache[offset].clear();
			 }

	private: void mem_clear_station(int offset)
			 {
			if (offset < 0)
				return;
			if (offset >= num_active_stations)
				return;

			station_cache[offset].clear();
			 }

private: void mem_set_station(int offset)
			 {
		if (offset < 0)
			return;
		if (offset >= num_active_stations)
			return;

		mem_clear_station(offset);
		int k = offset;

		if (!String::IsNullOrEmpty(this->textWeightNumber->Text))
		{
			sprintf(station_cache[k].number, "stationload.%d", Convert::ToInt32(this->textWeightNumber->Text));
			station_cache[k].naming_id = Convert::ToInt32(this->textWeightNumber->Text);
		}

		if (!String::IsNullOrEmpty(this->textWeightTitle->Text))
			string_to_c(this->textWeightTitle->Text, station_cache[k].name);
		if (!String::IsNullOrEmpty(this->textWeightWeight->Text))			
			station_cache[k].weight = Convert::ToDouble(this->textWeightWeight->Text);
		if (!String::IsNullOrEmpty(this->textWeightX->Text))			
			station_cache[k].x = Convert::ToDouble(this->textWeightX->Text);
		if (!String::IsNullOrEmpty(this->textWeightY->Text))			
			station_cache[k].y = Convert::ToDouble(this->textWeightY->Text);
		if (!String::IsNullOrEmpty(this->textWeightZ->Text))			
			station_cache[k].z = Convert::ToDouble(this->textWeightZ->Text);
		 }

	private: void mem_set_exit(int offset)
			 {
		if (offset < 0)
			return;
		if (offset >= num_active_exits)
			return;

		mem_clear_exit(offset);
		int k = offset;

		if (!String::IsNullOrEmpty(this->textExitNumber->Text))
		{
			sprintf(exit_cache[k].number, "exit.%d", Convert::ToInt32(this->textExitNumber->Text));
			exit_cache[k].naming_id = Convert::ToInt32(this->textExitNumber->Text);
		}

		exit_cache[k].type = this->comboExitType->SelectedIndex;

		if (!String::IsNullOrEmpty(this->textExitSpeed->Text))
			exit_cache[k].speed = Convert::ToDouble(this->textExitSpeed->Text);			

		if (!String::IsNullOrEmpty(this->textExitX->Text))
			exit_cache[k].x = Convert::ToDouble(this->textExitX->Text);

		if (!String::IsNullOrEmpty(this->textExitY->Text))
			exit_cache[k].y = Convert::ToDouble(this->textExitY->Text);

		if (!String::IsNullOrEmpty(this->textExitZ->Text))
			exit_cache[k].z = Convert::ToDouble(this->textExitZ->Text);

		 }

private: void mem_set_smoke(int offset)
			 {
		if (offset < 0)
			return;
		if (offset >= num_active_smoke)
			return;

		mem_clear_smoke(offset);
		int k = offset;

		if (!String::IsNullOrEmpty(this->textSmokeNumber->Text))
		{
			sprintf(smoke_cache[k].number, "smoke.%d", Convert::ToInt32(this->textSmokeNumber->Text));
			smoke_cache[k].naming_id = Convert::ToInt32(this->textSmokeNumber->Text);
		}		

		if (!String::IsNullOrEmpty(this->textSmokeEffect->Text))
			string_to_c(this->textSmokeEffect->Text, smoke_cache[k].effect);			

		if (!String::IsNullOrEmpty(this->textSmokeX->Text))
			smoke_cache[k].x = Convert::ToDouble(this->textSmokeX->Text);

		if (!String::IsNullOrEmpty(this->textSmokeY->Text))
			smoke_cache[k].y = Convert::ToDouble(this->textSmokeY->Text);

		if (!String::IsNullOrEmpty(this->textSmokeZ->Text))
			smoke_cache[k].z = Convert::ToDouble(this->textSmokeZ->Text);

		 }


	private: void mem_set_material(int offset)
			 {
		if (offset < 0)
			return;
		if (offset >= num_active_materials)
			return;

		mem_clear_material(offset);
		int k = offset;

		if (!String::IsNullOrEmpty(this->textIdentifier->Text))
			string_to_c(this->textIdentifier->Text, material_cache[k].identifier);

		if (!String::IsNullOrEmpty(this->textDiffuseMap->Text))
			string_to_c(this->textDiffuseMap->Text, material_cache[k].diffuse);								
		
		if (!String::IsNullOrEmpty(this->textSpecularMap->Text))
			string_to_c(this->textSpecularMap->Text, material_cache[k].specular);

		if (!String::IsNullOrEmpty(this->textAmbientMap->Text))
			string_to_c(this->textAmbientMap->Text, material_cache[k].ambient);			

		if (!String::IsNullOrEmpty(this->textEmissiveMap->Text))
			string_to_c(this->textEmissiveMap->Text, material_cache[k].emissive);

		if (!String::IsNullOrEmpty(this->textReflectionMap->Text))
			string_to_c(this->textReflectionMap->Text, material_cache[k].reflection);

		if (!String::IsNullOrEmpty(this->textShininessMap->Text))
			string_to_c(this->textShininessMap->Text, material_cache[k].shininess);

		if (!String::IsNullOrEmpty(this->textBumpMap->Text))
			string_to_c(this->textBumpMap->Text, material_cache[k].bump);

		if (!String::IsNullOrEmpty(this->textDisplacementMap->Text))
			string_to_c(this->textDisplacementMap->Text, material_cache[k].displacement);

		if (!String::IsNullOrEmpty(this->textDetailMap->Text))
			string_to_c(this->textDetailMap->Text, material_cache[k].detail);

		if (!String::IsNullOrEmpty(this->textFresnelMap->Text))
			string_to_c(this->textFresnelMap->Text, material_cache[k].fresnel);

		if (!String::IsNullOrEmpty(this->textEnvironmentLevelScale->Text))
			material_cache[k].EnvironmentLevelScale = Convert::ToDouble(this->textEnvironmentLevelScale->Text);
		
		if (!String::IsNullOrEmpty(this->textDetailScale->Text))
			material_cache[k].detail_scale = Convert::ToDouble(this->textDetailScale->Text);

		if (!String::IsNullOrEmpty(this->textBumpScale->Text))
			material_cache[k].bump_scale = Convert::ToDouble(this->textBumpScale->Text);
		
		if (this->checkAssumeVerticalNormal->Checked)
			material_cache[k].ep_assume_vertical_normal = 1;			
	
		if (this->checkZWriteAlpha->Checked)
			material_cache[k].ep_z_write_alpha = 1;			 

		if (this->checkNoZWrite->Checked)
			material_cache[k].ep_no_z_write = 1;

		if (this->checkVolumeShadow->Checked)
			material_cache[k].ep_volume_shadow = 1;
			
		if (this->checkNoShadow->Checked)
			material_cache[k].ep_no_shadow = 1;
			
		if (this->checkPrelitVertices->Checked)
			material_cache[k].ep_prelit_vertices = 1;
			
		if (this->checkUseGlobalEnv->Checked)
			material_cache[k].mp_use_global_env = 1;
			
		if (this->checkBlendEnvByInvDiffuseAlpha->Checked)
			material_cache[k].mp_blend_env_by_inv_diff_alpha = 1;			 

		if (this->checkBlendEnvSpecAlpha->Checked)
			material_cache[k].mp_blend_env_by_specular_alpha = 1;			 

		if (this->checkFresnelAffectsDiffuse->Checked)
			material_cache[k].mp_fresnel_diffuse = 1;			 

		if (this->checkFresnelAffectsSpecular->Checked)
			material_cache[k].mp_fresnel_specular = 1;			 

		if (this->checkFresnelAffectsEnv->Checked)
			material_cache[k].mp_fresnel_env = 1;			 

		if (this->checkPrecipitationUse->Checked)
			material_cache[k].mp_precip_use = 1;			 

		if (this->checkPrecipitationUseOffset->Checked)
			material_cache[k].mp_precip_offset = 1;			 

		if (!String::IsNullOrEmpty(this->textPrecipitationUseOffset->Text))
			material_cache[k].mp_precip_offset_value = Convert::ToDouble(this->textPrecipitationUseOffset->Text);			

		if (!String::IsNullOrEmpty(this->textSpecularMapPowerScale->Text))
			material_cache[k].mp_specular_map_power_scale = Convert::ToDouble(this->textSpecularMapPowerScale->Text);			
		
		material_cache[k].SrcBlendFLAG = this->comboSourceBlend->SelectedIndex;

		material_cache[k].DestBlendFLAG = this->comboDestinationBlend->SelectedIndex;

		material_cache[k].EmissiveModeFLAG = this->comboEmissiveMode->SelectedIndex;
		
		if (this->checkNNumber->Checked)
			material_cache[k].misc_isnnumber = 1;
		else
			material_cache[k].misc_isnnumber = 0;

		if (this->checkDoubleSided->Checked)
			material_cache[k].misc_doublesided = 1;
		else
			material_cache[k].misc_doublesided = 0;			
		
		//if (this->checkAllowBloom->Checked)
		//	material_cache[k].bloom_allowbloom = 1;
		//else
		//	material_cache[k].bloom_allowbloom = 0;			
		material_cache[k].bloom_allowbloom = this->comboAllowbloom->SelectedIndex;
		
		if (this->checkAllowEmissiveBloom->Checked)
			material_cache[k].bloom_emissivebloom = 1;
		else
			material_cache[k].bloom_emissivebloom = 0;			

		if (this->checkNoSpecularBloom->Checked)
			material_cache[k].bloom_nospecularbloom = 1;
		else
			material_cache[k].bloom_nospecularbloom = 0;			

		if (this->checkBloomByCopy->Checked)
			material_cache[k].bloom_bloombycopy = 1;
		else
			material_cache[k].bloom_bloombycopy = 0;

		if (this->checkBloomModulatingByAlpha->Checked)
			material_cache[k].bloom_bloommodulatingbyalpha = 1;
		else
			material_cache[k].bloom_bloommodulatingbyalpha = 0;		
		
		if (String::IsNullOrEmpty(this->textAmbientLightScale->Text))
			material_cache[k].bloom_ambientlightscale = -1;
		else
			material_cache[k].bloom_ambientlightscale = Convert::ToDouble(this->textAmbientLightScale->Text);

		if (String::IsNullOrEmpty(this->textSpecularBloomFloor->Text))
			material_cache[k].bloom_specularbloomfloor = -1;
		else
			material_cache[k].bloom_specularbloomfloor = Convert::ToDouble(this->textSpecularBloomFloor->Text);

		//dave
		if (String::IsNullOrEmpty(this->textDiffuseAlpha->Text))
			material_cache[k].diffuse_a = -1;
		else
			material_cache[k].diffuse_a = Convert::ToDouble(this->textDiffuseAlpha->Text);

		//specular
		if (String::IsNullOrEmpty(this->textSpecularPower->Text))
			material_cache[k].specular_p = -1;
		else
			material_cache[k].specular_p = Convert::ToDouble(this->textSpecularPower->Text);

		if (this->buttonSetDiffuse->BackColor == Color::Transparent)
		{
			material_cache[k].diffuse_r = -1;
			material_cache[k].diffuse_g = -1;
			material_cache[k].diffuse_b = -1;
		}
		else
		{
			material_cache[k].diffuse_r = (float)this->buttonSetDiffuse->BackColor.R/256.0;
			material_cache[k].diffuse_g = (float)this->buttonSetDiffuse->BackColor.G/256.0;
			material_cache[k].diffuse_b = (float)this->buttonSetDiffuse->BackColor.B/256.0;
		}

		if (this->buttonSetSpecular->BackColor == Color::Transparent)
		{
			material_cache[k].specular_r = -1;
			material_cache[k].specular_g = -1;
			material_cache[k].specular_b = -1;
		}
		else
		{
			material_cache[k].specular_r = (float)this->buttonSetSpecular->BackColor.R/256.0;
			material_cache[k].specular_g = (float)this->buttonSetSpecular->BackColor.G/256.0;
			material_cache[k].specular_b = (float)this->buttonSetSpecular->BackColor.B/256.0;
		}

		//v2.8 stuff
		if (this->checkBlendDiffuseByBaseAlpha->Checked)
			material_cache[k].BlendDiffuseByBaseAlpha = 1;
		else
			material_cache[k].BlendDiffuseByBaseAlpha = 0;

		if (this->checkBlendDiffuseByInverseSpecularMapAlpha->Checked)
			material_cache[k].BlendDiffuseByInverseSpecularMapAlpha = 1;
		else
			material_cache[k].BlendDiffuseByInverseSpecularMapAlpha = 0;

		if (this->checkForceTextureAddressWrapSetting->Checked)
			material_cache[k].ForceTextureAddressWrapSetting = 1;
		else
			material_cache[k].ForceTextureAddressWrapSetting = 0;

		if (this->checkForceTextureAddressClamp->Checked)
			material_cache[k].ForceTextureAddressClamp = 1;
		else
			material_cache[k].ForceTextureAddressClamp = 0;

		//values here
		if (String::IsNullOrEmpty(this->textAlphaTestValue->Text))
			material_cache[k].Alpha_AlphaTestValue = -1;
		else
			material_cache[k].Alpha_AlphaTestValue = Convert::ToDouble(this->textAlphaTestValue->Text);

		if (String::IsNullOrEmpty(this->textFinalAlphaWriteValue->Text))
			material_cache[k].Alpha_FinalAlphaWriteValue = -1;
		else
			material_cache[k].Alpha_FinalAlphaWriteValue = Convert::ToDouble(this->textFinalAlphaWriteValue->Text);

		if (this->checkZTestAlpha->Checked)
			material_cache[k].Alpha_ZTestAlpha = 1;
		else
			material_cache[k].Alpha_ZTestAlpha = 0;

		if (this->checkFinalAlphaWrite->Checked)
			material_cache[k].Alpha_FinalAlphaWrite = 1;
		else
			material_cache[k].Alpha_FinalAlphaWrite = 0;

		material_cache[k].Alpha_AlphaTestFunction = this->comboAlphaTestFunction->SelectedIndex;
	}

	private: void mem_set_camera(camera* cache, int num_active, int offset)
			 {
		char buff[1024];
		if (offset < 0)
			return;
		if (offset >= num_active)
			return;

		mem_clear_camera(cache, num_active, offset);
		int k = offset;

		if (!String::IsNullOrEmpty(this->textCamNumber->Text))
		{
			cache[k].identifier = Convert::ToInt32(this->textCamNumber->Text);
			cache[k].naming_id = Convert::ToInt32(this->textCamNumber->Text);			
			sprintf(cache[k].number, "camera.%d", cache[k].identifier);
		}

		if (!String::IsNullOrEmpty(this->textCamTitle->Text))
			string_to_c(this->textCamTitle->Text, cache[k].title);

		if (!String::IsNullOrEmpty(this->textChasedistance->Text))
			cache[k].chasedistance = Convert::ToDouble(this->textChasedistance->Text);

		if (!String::IsNullOrEmpty(this->textChaseheading->Text))
			cache[k].chasedistance = Convert::ToDouble(this->textChaseheading->Text);

		if (!String::IsNullOrEmpty(this->textChasealtitude->Text))
			cache[k].chasealtitude = Convert::ToDouble(this->textChasealtitude->Text);

		if (!String::IsNullOrEmpty(this->textChasetime->Text))
			cache[k].chasetime = Convert::ToDouble(this->textChasetime->Text);

		if (!String::IsNullOrEmpty(this->textCycleradius->Text))
			cache[k].cyclehideradius = Convert::ToDouble(this->textCycleradius->Text);

		if (!String::IsNullOrEmpty(this->textCamposX->Text))
			cache[k].InitialXyz_x = Convert::ToDouble(this->textCamposX->Text);

		if (!String::IsNullOrEmpty(this->textCamposY->Text))
			cache[k].InitialXyz_y = Convert::ToDouble(this->textCamposY->Text);

		if (!String::IsNullOrEmpty(this->textCamposZ->Text))
			cache[k].InitialXyz_z = Convert::ToDouble(this->textCamposZ->Text);

		if (!String::IsNullOrEmpty(this->textCamrotP->Text))
			cache[k].InitialPbh_p = Convert::ToDouble(this->textCamrotP->Text);

		if (!String::IsNullOrEmpty(this->textCamrotB->Text))
			cache[k].InitialPbh_b = Convert::ToDouble(this->textCamrotB->Text);

		if (!String::IsNullOrEmpty(this->textCamrotH->Text))
			cache[k].InitialPbh_h = Convert::ToDouble(this->textCamrotH->Text);

		if (!String::IsNullOrEmpty(this->textFixedlatitude->Text))
			cache[k].FixedLatitude = Convert::ToDouble(this->textFixedlatitude->Text);

		if (!String::IsNullOrEmpty(this->textFixedaltitude->Text))
			cache[k].FixedAltitude = Convert::ToDouble(this->textFixedaltitude->Text);

		if (!String::IsNullOrEmpty(this->textFixedlongitude->Text))
			cache[k].FixedLongitude = Convert::ToDouble(this->textFixedlongitude->Text);

		if (!String::IsNullOrEmpty(this->textInitialzoom->Text))
			cache[k].initialzoom = Convert::ToDouble(this->textInitialzoom->Text);

		if (!String::IsNullOrEmpty(this->textSmoothzoomtime->Text))
			cache[k].smoothzoomtime = Convert::ToDouble(this->textSmoothzoomtime->Text);

		if (!String::IsNullOrEmpty(this->textZoompanscalar->Text))
			cache[k].zoompanscalar = Convert::ToDouble(this->textZoompanscalar->Text);

		if (!String::IsNullOrEmpty(this->textAdjustrate->Text))
			cache[k].xyzRate = Convert::ToDouble(this->textAdjustrate->Text);

		if (!String::IsNullOrEmpty(this->textXyzAccel->Text))
			cache[k].xyzAccelleratorTime = Convert::ToDouble(this->textXyzAccel->Text);

		if (!String::IsNullOrEmpty(this->textPitchpanrate->Text))
			cache[k].pitchpanrate = Convert::ToDouble(this->textPitchpanrate->Text);

		if (!String::IsNullOrEmpty(this->textHeadingpanrate->Text))
			cache[k].headingpanrate = Convert::ToDouble(this->textHeadingpanrate->Text);

		if (!String::IsNullOrEmpty(this->textPanaccel->Text))
			cache[k].panacceleratortime = Convert::ToDouble(this->textPanaccel->Text);

		cache[k].category_index = this->comboCategory->SelectedIndex;
		cache[k].origin_index = this->comboCamOrigin->SelectedIndex;
		cache[k].snappbhadjust_index = this->comboSnapPbhAdjust->SelectedIndex;
		cache[k].panpbhadjust_index = this->comboPanPbhAdjust->SelectedIndex;
		cache[k].track_index = this->comboTrack->SelectedIndex;
		cache[k].targetcategory_index = this->comboTargetcategory->SelectedIndex;
		cache[k].hotkeyselect_index = this->comboHotkey->SelectedIndex;
		cache[k].showaxis_index = this->comboShowaxis->SelectedIndex;
		cache[k].clipmode_index = this->comboClipmode->SelectedIndex;

		if (checkAllowzoom->Checked)
			cache[k].allowzoom = 1;

		if (checkXyzadjust->Checked)
			cache[k].xyzAdjust = 1;

		if (checkAllowpbhadjust->Checked)
			cache[k].AllowPbhAdjust = 1;

		if (checkSnapPbhReturn->Checked)
			cache[k].snappbhreturn = 1;

		if (checkPanPbhReturn->Checked)
			cache[k].panpbhreturn = 1;

		if (checkInstancebased->Checked)
			cache[k].instancedbased = 1;

		if (checkShow2dPanel->Checked)
			cache[k].showpanel = 1;

		if (checkShowweather->Checked)
			cache[k].showweather = 1;

		if (checkShowlensflare->Checked)
			cache[k].showlensflare = 1;

		if (checkTransition->Checked)
			cache[k].transition = 1;

		if (checkMomentumeffect->Checked)
			cache[k].momentumeffect = 1;

		if (checkCyclehidden->Checked)
			cache[k].cyclehidden = 1;

			 }
			
	private: void set_filename_from_browse(System::Windows::Forms::TextBox^ dest, String^ caption)
			 {
				openFileDialog1->AddExtension = false;
				openFileDialog1->Filter = "BMP files|*.bmp|DDS files|*.dds|All files|*.*";
				openFileDialog1->ReadOnlyChecked = true;
				openFileDialog1->CheckFileExists = true;	
				openFileDialog1->Title = caption;	
				openFileDialog1->FileName = L"";
						
				if ( openFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK )							     
					dest->Text = System::IO::Path::GetFileName(openFileDialog1->FileName);			
			 }	

	private: void set_material_from_list()
			 {
				if (num_active_materials < 1)
					return;
				
				if (this->listMaterials->Items->Count < 1)
					return;

				char desired_id[1024];

				//save the material currently in the gui if applicable
				if (!String::IsNullOrEmpty(this->textIdentifier->Text))
				{
					//does it exist in our list
					string_to_c(this->textIdentifier->Text, desired_id);
					int offset = find_material_by_id(desired_id);
					if (offset > -1)
					{
						//save the material						
						mem_set_material(offset);
						int index = this->listMaterials->SelectedIndex;
						clear_material_list();
						set_material_list();
						this->listMaterials->SelectedIndex = index;
					}
				}
				
				string_to_c(this->listMaterials->SelectedItem->ToString(), desired_id);
				int offset = find_material_by_id(desired_id);				
				gui_set_material(offset);
			 }

private: void set_camera_from_list()
			 {			
				if (num_active_cameras < 1)
					return;
				
				if (this->listCameras->Items->Count < 1)
					return;

				char desired_id[1024];
				string_to_c(this->listCameras->SelectedItem->ToString(), desired_id);
				int offset = find_camera_by_id(camera_cache, desired_id);				
				gui_set_camera(camera_cache, offset, num_active_cameras);
			 }

private: void set_vccamera_from_list()
			 {	
				if (num_active_vccameras < 1)
					return;
				
				if (this->listVCCameras->Items->Count < 1)
					return;

				char desired_id[1024];
				string_to_c(this->listVCCameras->SelectedItem->ToString(), desired_id);
				int offset = find_camera_by_id(vccamera_cache, desired_id);				
				gui_set_camera(vccamera_cache, offset, num_active_vccameras);
			 }

	private: String^ titlebase;

	private: void set_window_title(String^ _s)
			 {
				 String^ s;
				 if (String::IsNullOrEmpty(_s))
					 s = "No file loaded";
				 else
					 s = _s;
				 String^ temp = titlebase;
				 temp = String::Concat(temp, " (");
				 temp = String::Concat(temp, s);
				 temp = String::Concat(temp, ")");
				 this->Text = temp;
			 }
			 
 private: void disaster_recovery_set()
		  {
			  //alert(System::IO::Path::GetTempPath());
			  String^ savepath = System::IO::Path::Combine(System::IO::Path::GetTempPath(), DISASTER_FILENAME);
			  write_cfg_file(savepath);
				System::IO::StreamWriter^ strm = gcnew System::IO::StreamWriter(System::IO::Path::Combine(System::IO::Path::GetTempPath(), DISASTER_FILENAME_TARGET));
				strm->WriteLine(open_path);
				strm->Close();
		  }

 private: void set_disaster_target(String^ fname)
		  {
			  try{
				String^ target;
				System::IO::StreamReader^ strm = gcnew System::IO::StreamReader(fname);
				target = strm->ReadLine();
				strm->Close();
				open_path = target;
				set_window_title(target);
			  }
			  catch(System::IO::IOException^ e)
			  {
				  open_path = String::Empty;
				  set_window_title(String::Empty);
				  MessageBox::Show(e->Message, "Disaster recovery error");
			  }
		  }
	private: void init_partname_list()
			 {
				allnames = gcnew ArrayList;
				allnames->Add("// part: _ballast_");
				allnames->Add("// part: _camera_");
				allnames->Add("// part: _vccamera_");
				allnames->Add("// part: _contact_");
				allnames->Add("// part: _engine_");
				allnames->Add("// part: _exit_");
				allnames->Add("// part: _gearc_");
				allnames->Add("// part: _smoke_");
				allnames->Add("// part: _stationload_");
				allnames->Add("// part: _fueltank_");
			 }
	private: void load_cfg_file(String^ fname, int inhibit_summary)
			 {			
				open_path = fname;
				read_cfg_file(fname);					
				set_window_title(fname);
				this->saveToolStripMenuItem->Enabled = true;
				set_material_list();
				if (this->listMaterials->Items->Count > 0)
					this->listMaterials->SelectedIndex = 0;
				set_camera_list();
				if (this->listCameras->Items->Count > 0)
					this->listCameras->SelectedIndex = 0;
				set_vccamera_list();
				if (this->listVCCameras->Items->Count > 0)
					this->listVCCameras->SelectedIndex = 0;
				set_gear_list();
				if (this->listGears->Items->Count > 0)
					this->listGears->SelectedIndex = 0;
				set_contact_list();
				if (this->listContact->Items->Count > 0)
					this->listContact->SelectedIndex = 0;
				set_station_list();
				if (this->listWeights->Items->Count > 0)
					this->listWeights->SelectedIndex = 0;
				set_exit_list();
				if (this->listExits->Items->Count > 0)
					this->listExits->SelectedIndex = 0;				
				set_tank_list();				
				if (this->listFuel->Items->Count > 0)
					this->listFuel->SelectedIndex = 0;
				set_smoke_list();				
				if (this->listSmoke->Items->Count > 0)
					this->listSmoke->SelectedIndex = 0;
				set_ballast_list();
				if (this->listBallast->Items->Count > 0)
					this->listBallast->SelectedIndex = 0;				

				if (ShadowMapReady == 1)
					this->checkUseModelShadow->Checked = true;
				else
					this->checkUseModelShadow->Checked = false;
		
				if (UnitsMetric)
					this->checkUseMetric->Checked = true;
				else
					this->checkUseMetric->Checked = false;
				
				if (this->checkUseGlobalEnv->Checked)
				{
					this->textReflectionMap->Enabled = false;
					this->buttonReflection->Enabled = false;			
				}
				else
				{
					this->textReflectionMap->Enabled = true;
					this->buttonReflection->Enabled = true;
				}	

				gui_set_globalcontact();
				if (!inhibit_summary)
					//this->project_summary.ShowDialog();
					update_status_strip_text();
			 }

	private: System::Void Form1_Load(System::Object^  sender, System::EventArgs^  e) {				 
								 				
				 init_partname_list();
				 //button50->Enabled = false;
				 file_loaded = 0;
				 using_vc_cam = 0;
				camera_cache = new camera[512];
				vccamera_cache = new camera[512];
				material_cache = new FS10Material[512];
				gear_cache = new contact[512];
				contact_cache = new contact[512];
				station_cache = new weight_station[512];
				exit_cache = new fs_exit[512];				
				tank_cache = new fueltank[11];
				smoke_cache = new smoke[512];
				ballast_cache = new ballast[512];
				this->saveToolStripMenuItem->Enabled = false;
				this->textPrecipitationUseOffset->Enabled = false;
				last_material_edited = -1;
				last_station_edited = -1;
				last_gear_edited = -1;
				last_contact_edited = -1;
				last_tank_edited = -1;
				temptank.clear();
				last_camera_edited = -1;
				last_vccamera_edited = -1;
				open_path = "";
				import_path = "";
				this->panelMaterialEdit->Enabled = false;
				this->button9->Hide();
				this->button8->Hide();
				 previous_material[0] = '\0';

				 this->panelCameraEdit->Enabled = false;
				 this->button34->Hide();
				 this->button36->Hide();

				this->panelWeightEdit->Enabled = false;

				this->panelGearEdit->Enabled = false;
				
				this->panelExitsEdit->Enabled = false;

				this->panelFuelEdit->Enabled = false;

				this->panelSmokeEdit->Enabled = false;

				this->panelBallastEdit->Enabled = false;

				this->panelContactEdit->Enabled = false;

				 titlebase = TITLEBAR;
				 titlebase = System::String::Concat(titlebase, VERSION);				 
				 set_window_title("No file loaded");
					
				 for (int k = 0; k < num_contact_point_type; k++)
				 {
					 this->comboGearClass->Items->Add(c_to_string(contact_point_type[k]));
					 this->comboContactClass->Items->Add(c_to_string(contact_point_type[k]));
				 }
				 this->comboGearClass->SelectedIndex = 1;
				 this->comboContactClass->SelectedIndex = 0;

				 for (int k = 0; k < num_contact_point_gear_system_type; k++)
				 {
					 this->comboGearSystem->Items->Add(c_to_string(contact_point_gear_system_type[k]));
				 }
				 this->comboGearSystem->SelectedIndex = 4;
				 for (int k = 0; k < num_contact_point_emergency_extension_type; k++)
				 {
					 this->comboEmegencyExtension->Items->Add(c_to_string(contact_point_emergency_extension_type[k]));
				 }
				 this->comboEmegencyExtension->SelectedIndex = 0;
				 for (int k = 0; k < num_contact_point_sound_type; k++)
				 {
					 this->comboGearSoundType->Items->Add(c_to_string(contact_point_sound_type[k]));
					 this->comboContactSoundType->Items->Add(c_to_string(contact_point_sound_type[k]));
				 }
				 this->comboGearSoundType->SelectedIndex = 0;
				 this->comboContactSoundType->SelectedIndex = 0;
				this->comboEmegencyExtension->SelectedIndex = 0;
				 for (int k = 0; k < num_emissive_strings; k++)
					this->comboEmissiveMode->Items->Add(c_to_string(emissive_strings[k]));
				 this->comboEmissiveMode->SelectedIndex = 0;
				for (int k = 0; k < num_contact_point_brake_map; k++)
				{
					this->comboBrakeMap->Items->Add(c_to_string(contact_point_brake_map[k]));
				}
				this->comboBrakeMap->SelectedIndex = 0;
				for (int k = 0; k < num_exits_type; k++)
				{
					this->comboExitType->Items->Add(c_to_string(exits_type[k]));
				}
				this->comboExitType->SelectedIndex = 0;				 

				 for (int k = 0; k < num_src_dest_strings; k++)
				 {
					this->comboSourceBlend->Items->Add(c_to_string(src_dest_strings[k]));
					this->comboDestinationBlend->Items->Add(c_to_string(src_dest_strings[k]));
				}
					this->comboSourceBlend->SelectedIndex = 0;
					this->comboDestinationBlend->SelectedIndex = 0;

				for (int k = 0; k < num_origin_strings; k++)
				{
					this->comboCamOrigin->Items->Add(c_to_string(origin_strings[k]));
				}
				this->comboCamOrigin->SelectedIndex = 2;

				for (int k = 0; k < num_pbhadjust_strings; k++)
				{
					this->comboSnapPbhAdjust->Items->Add(c_to_string(pbhadjust_strings[k]));
				}
				this->comboSnapPbhAdjust->SelectedIndex = 0;
				
				for (int k = 0; k < num_pbhadjust_strings; k++)
				{
					this->comboPanPbhAdjust->Items->Add(c_to_string(pbhadjust_strings[k]));
				}
				this->comboPanPbhAdjust->SelectedIndex = 0;

				for (int k = 0; k < num_track_strings; k++)
				{
					this->comboTrack->Items->Add(c_to_string(track_strings[k]));
				}
				this->comboTrack->SelectedIndex = 0;

				for (int k = 0; k < num_showaxis_strings; k++)
				{
					this->comboShowaxis->Items->Add(c_to_string(showaxis_strings[k]));
				}
				this->comboShowaxis->SelectedIndex = 0;

				for (int k = 0; k < num_category_strings; k++)
				{
					this->comboCategory->Items->Add(c_to_string(category_strings[k]));
				}
				this->comboCategory->SelectedIndex = 0;
				
				for (int k = 0; k < num_hotkey_strings; k++)
				{
					this->comboHotkey->Items->Add(c_to_string(hotkey_strings[k]));
				}
				this->comboHotkey->SelectedIndex = 0;

				for (int k = 0; k < num_clipmode_strings; k++)
				{
					this->comboClipmode->Items->Add(c_to_string(clipmode_strings[k]));
				}
				this->comboClipmode->SelectedIndex = 0;

				for (int k = 0; k < num_targetcat_strings; k++)
				{
					this->comboTargetcategory->Items->Add(c_to_string(targetcat_strings[k]));
				}
				this->comboTargetcategory->SelectedIndex = 0;
				
				for (int k = 0; k < num_fueltank_strings; k++)				
				{
					this->comboTankType->Items->Add(c_to_string(fueltank_strings[k]));
				}
				this->comboTankType->SelectedIndex = 0;
				for (int k = 0; k < num_ballast_strings; k++)
				{
					this->comboBallastType->Items->Add(c_to_string(ballast_strings[k]));
				}
				this->comboBallastType->SelectedIndex = 0;
				file_loaded = 0;			
				int summary = 0;
				if (part_import_arg[0] || material_import_arg[0])
					summary = 1;

				if (IO::File::Exists(System::IO::Path::Combine(System::IO::Path::GetTempPath(),DISASTER_FILENAME)) &&				
					(MessageBox::Show("There seems to have been a crash, and a partial KFG file can be recovered. Do you want to recover that file?", "Recover from crash", System::Windows::Forms::MessageBoxButtons::OKCancel) == System::Windows::Forms::DialogResult::OK)
					)
				{
					load_cfg_file(System::IO::Path::Combine(System::IO::Path::GetTempPath(),DISASTER_FILENAME), 0);
					set_disaster_target(System::IO::Path::Combine(System::IO::Path::GetTempPath(),DISASTER_FILENAME_TARGET));
					file_loaded = 1;
				}
				else
				{
					if (file_arg[0])
					{
						String^ fn = c_to_string(file_arg);
						if (!IO::File::Exists(fn))
						{
							String^ m = "Could not open file '";
							m = String::Concat(m, fn);
							m = String::Concat(m, "");
							MessageBox::Show(m, "File load error");
						}
						else
						{									
							load_cfg_file(c_to_string(file_arg), summary);							
						}
					}
				}

				if (part_import_arg[0])
					import_from_x(c_to_string(part_import_arg));
				if (material_import_arg[0])
					material_import_from_x(c_to_string(material_import_arg));
				if (summary)
					//this->project_summary.ShowDialog();
					update_status_strip_text();

				this->checkAllowzoom->Checked = false;
				this->textSmoothzoomtime->Enabled = false;
				this->textInitialzoom->Enabled = false;
				this->textZoompanscalar->Enabled = false;
				
				this->checkXyzadjust->Checked = false;
				this->textXyzAccel->Enabled = false;
				this->textAdjustrate->Enabled = false;

				this->checkAllowpbhadjust->Checked = false;			 
				this->textPitchpanrate->Enabled = false;
				this->textHeadingpanrate->Enabled = false;
				this->textPanaccel->Enabled = false;

				this->checkInstancebased->Checked = false;
				this->comboTargetcategory->Enabled = false;
				this->textCycleradius->Enabled = false;
				
				if(ShadowMapReady)
				{							
					this->checkUseModelShadow->Checked = true;
				}

				if(UnitsMetric)
				{				
					this->checkUseMetric->Checked = true;
				}

				if (this->checkUseGlobalEnv->Checked)
				 {
				 this->textReflectionMap->Enabled = false;
				 this->buttonReflection->Enabled = false;			
				}
				else
				{
				 this->textReflectionMap->Enabled = true;
				 this->buttonReflection->Enabled = true;
				}		
				
				update_status_strip_text();
				this->timerStatusUpdater->Start();
				
				this->textAlphaTestValue->Enabled = false;			
				this->textFinalAlphaWriteValue->Enabled = false;			
			 }
	private: System::Void button1_Click(System::Object^  sender, System::EventArgs^  e) {
							
				 
			 }
	private: System::Void saveAsToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
			
			mem_set_globalcontact();
			//open a file from a dialog			
			saveFileDialog1->AddExtension = true;
			saveFileDialog1->DefaultExt = "kfg";
			saveFileDialog1->Filter = "KFG files|*.kfg|All files|*.*";			
			saveFileDialog1->Title = "Select save path";	
			saveFileDialog1->FileName = open_path;
					
			if ( saveFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK )							     
			{
				//do the save


				open_path = saveFileDialog1->FileName;				
				write_cfg_file(open_path);
				set_window_title(open_path);				
				this->saveToolStripMenuItem->Enabled = true;
				file_loaded = 0;
			}
			
			 }
private: System::Void buttonAmbient_Click(System::Object^  sender, System::EventArgs^  e) {
			set_filename_from_browse(textAmbientMap, "Select Ambient map");						
		 }
private: System::Void buttonDiffuse_Click(System::Object^  sender, System::EventArgs^  e) {
			set_filename_from_browse(textDiffuseMap, "Select Diffuse map");
		 }
private: System::Void buttonSpecular_Click(System::Object^  sender, System::EventArgs^  e) {
			 set_filename_from_browse(textSpecularMap, "Select Specular map");
		 }
private: System::Void buttonEmissive_Click(System::Object^  sender, System::EventArgs^  e) {
			 set_filename_from_browse(textEmissiveMap, "Select Emissive map");
		 }
private: System::Void buttonReflection_Click(System::Object^  sender, System::EventArgs^  e) {
			 set_filename_from_browse(textReflectionMap, "Select Reflection (environment) map");
		 }
private: System::Void buttonShininess_Click(System::Object^  sender, System::EventArgs^  e) {
			 set_filename_from_browse(textShininessMap, "Select Shininess map");
		 }

private: System::Void buttonBump_Click(System::Object^  sender, System::EventArgs^  e) {
			 set_filename_from_browse(textBumpMap, "Select Bump map");
		 }
private: System::Void buttonDisplacement_Click(System::Object^  sender, System::EventArgs^  e) {
			 set_filename_from_browse(textDisplacementMap, "Select Displacement map");
		 }
private: System::Void buttonDetail_Click(System::Object^  sender, System::EventArgs^  e) {
			 set_filename_from_browse(textDetailMap, "Select Detail map");
		 }
private: System::Void buttonFresnel_Click(System::Object^  sender, System::EventArgs^  e) {
			 set_filename_from_browse(textFresnelMap, "Select Fresnel ramp");
		 }
private: System::Void button2_Click(System::Object^  sender, System::EventArgs^  e) {
			 this->comboSourceBlend->SelectedIndex = 2;
			this->comboDestinationBlend->SelectedIndex = 1;
		 }
private: System::Void button1_Click_1(System::Object^  sender, System::EventArgs^  e) {
			 this->comboSourceBlend->SelectedIndex = 5;
			this->comboDestinationBlend->SelectedIndex = 6;
		 }
private: System::Void button4_Click(System::Object^  sender, System::EventArgs^  e) {
			 
			 
		 }

private: void do_edit_material()
		 {
			 if (this->listMaterials->SelectedIndex == -1)
				return;

			 if (listMaterials->Items->Count < 1)
				return;			

			last_material_edited = listMaterials->SelectedIndex;
			this->fileToolStripMenuItem->Enabled = false;
			this->panelMaterialEdit->Enabled = true;
			this->panelMaterialList->Enabled = false;
			this->button9->Show();
			 this->button8->Show();
			 material_under_edit = 1;
			 //set_material_from_list();
		 }
private: System::Void button5_Click(System::Object^  sender, System::EventArgs^  e) {			 
			do_edit_material();
		 }
private: System::Void listMaterials_DoubleClick(System::Object^  sender, System::EventArgs^  e) {
		 }
private: System::Void textIdentifier_TextChanged(System::Object^  sender, System::EventArgs^  e) {
			
		 }
private: System::Void button8_Click(System::Object^  sender, System::EventArgs^  e) {				
			 this->panelMaterialEdit->Enabled = false;
			 this->panelMaterialList->Enabled = true;
			 this->fileToolStripMenuItem->Enabled = true;
			 this->button9->Hide();
			 this->button8->Hide();
			 gui_clear_material();
			 gui_set_material(listMaterials->SelectedIndex);
			 clear_material_list();
			 set_material_list();
			 if (last_material_edited != -1)
			 {
				 listMaterials->SelectedIndex = last_material_edited;
			 }
			 material_under_edit = 0;
		 }
private: System::Void button9_Click(System::Object^  sender, System::EventArgs^  e) {
			 if (String::IsNullOrEmpty(this->textIdentifier->Text))
			 {
				MessageBox::Show("The identifier is blank - please set it", "Could not set this material", System::Windows::Forms::MessageBoxButtons::OK);
				return;
			 }

			char nameid_c[1024];
			string_to_c(this->textIdentifier->Text, nameid_c);
			
			if (check_material_exists(nameid_c, listMaterials->SelectedIndex))
			{
				//pop up an alert
				String^ message = "A material with this identifier already exists. Please select a unique identifier.";						 
				MessageBox::Show(message, "Could not set this material", System::Windows::Forms::MessageBoxButtons::OK);
				return;
			}

			 this->panelMaterialEdit->Enabled = false;
			 this->panelMaterialList->Enabled = true;
			 this->fileToolStripMenuItem->Enabled = true;
			 this->button9->Hide();
			 this->button8->Hide();
			 mem_set_material(listMaterials->SelectedIndex);
			 clear_material_list();
			 set_material_list();
			 if (last_material_edited != -1)
			 {
				 listMaterials->SelectedIndex = last_material_edited;
			 }			 
			 material_under_edit = 0;
			 disaster_recovery_set();
		 }
private: System::Void listMaterials_SelectedIndexChanged(System::Object^  sender, System::EventArgs^  e) {
			 gui_set_material(listMaterials->SelectedIndex);

		 }

private: void clone_material()
		 {
			 if (this->listMaterials->SelectedIndex == -1)
				return;

			if (num_active_materials >= 512)
				 return;

			//get our target material
			FS10Material* target = &material_cache[this->listMaterials->SelectedIndex];

			pack_materials();	
			int newmat = num_active_materials;			
			num_active_materials++;
			char newname[80];
			int nameid = 0;			
			get_newname_clone(target->identifier, newname, &nameid);
			material_cache[newmat].copy(target);
			strcpy(material_cache[newmat].identifier, newname);
			material_cache[newmat].naming_id = nameid;
			clear_material_list();
			set_material_list();
			file_loaded = 1;	
			disaster_recovery_set();
		 }
			 
private: void do_add_material()
		 {
			if (num_active_materials >= 512)
				 return;

			pack_materials();	
			int newmat = num_active_materials;			
			num_active_materials++;
			char newname[80];
			int nameid = 0;
			get_newname(newname, &nameid);
			strcpy(material_cache[newmat].identifier, newname);
			material_cache[newmat].naming_id = nameid;
			clear_material_list();
			set_material_list();
			file_loaded = 1;	
			disaster_recovery_set();
		 }
private: System::Void button7_Click(System::Object^  sender, System::EventArgs^  e) {
			 do_add_material();
		 }
private: void do_remove_material()
		 {
			 if(this->listMaterials->SelectedIndex == -1)
				 return;

			 if (num_active_materials < 1)
				 return;

			 if (this->listMaterials->Items->Count < 1)
				 return;

			if (this->listMaterials->SelectedIndex == -1)
				 return;

			 //query
			 String^ currmat = c_to_string(material_cache[this->listMaterials->SelectedIndex].identifier);
			 String^ message = "Are you sure you want to delete the material \"";
			 message = System::String::Concat(message, currmat);
			 message = System::String::Concat(message, "\"?");

			 
			 if (MessageBox::Show(message, "Delete the current material?", System::Windows::Forms::MessageBoxButtons::OKCancel) == System::Windows::Forms::DialogResult::OK)
			{
				this->mem_clear_material(this->listMaterials->SelectedIndex);
				pack_materials();
				clear_material_list();
				set_material_list();
				if (this->listMaterials->Items->Count > 0)
					this->listMaterials->SelectedIndex = 0;
			}

		 }
private: System::Void button6_Click(System::Object^  sender, System::EventArgs^  e) {
			 do_remove_material();
		 }
private: System::Void openToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {

			 //are you sure you wish to open
			if (file_loaded && (MessageBox::Show("Unsaved changes will be lost. Open new file?", "Open file warning", System::Windows::Forms::MessageBoxButtons::OKCancel) == System::Windows::Forms::DialogResult::Cancel))
			{			
				return;
			}

			file_loaded = 1;
			cleanall();
			 //open a file from a dialog
			openFileDialog1->AddExtension = false;
			openFileDialog1->Filter = "KFG files|*.kfg|CFG files|*.cfg|All files|*.*";
			openFileDialog1->ReadOnlyChecked = false;
			openFileDialog1->CheckFileExists = true;	
			openFileDialog1->Title = "Select a KFG file to open";	
			openFileDialog1->FileName = open_path;
					
			if ( openFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK )							     
			{
				this->saveToolStripMenuItem->Enabled = true;				
				open_path = openFileDialog1->FileName;
				load_cfg_file(open_path, 0);

				/*
				read_cfg_file(open_path);
				set_material_list();
				set_camera_list();
				set_vccamera_list();
				set_gear_list();
				
				if (ShadowMapReady == 1)
					this->checkUseModelShadow->Checked = true;
				else
					this->checkUseModelShadow->Checked = false;
				
				if (UnitsMetric)
					this->checkUseMetric->Checked = true;
				else
					this->checkUseMetric->Checked = false;
				

				set_window_title(open_path);
				if (this->listMaterials->Items->Count > 0)
							this->listMaterials->SelectedIndex = 0;
				if (this->listCameras->Items->Count > 0)
							this->listCameras->SelectedIndex = 0;
				if (this->listVCCameras->Items->Count > 0)
							this->listVCCameras->SelectedIndex = 0;

				if (this->checkUseGlobalEnv->Checked)
				{
				 this->textReflectionMap->Enabled = false;
				 this->buttonReflection->Enabled = false;			
				}
				else
				{
				 this->textReflectionMap->Enabled = true;
				 this->buttonReflection->Enabled = true;
				}				
				*/				
			}
		 }
private: System::Void exitToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {			
					this->Close();			
		 }
private: System::Void saveToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {			
			mem_set_globalcontact();

			 if(this->checkUseModelShadow->Checked)
				ShadowMapReady = 1;
			else
				ShadowMapReady = 0;
			 write_cfg_file(open_path);
			 file_loaded = 0;
		 }
private: System::Void label10_Click(System::Object^  sender, System::EventArgs^  e) {
		 }
private: System::Void checkPrecipitationUseOffset_CheckedChanged(System::Object^  sender, System::EventArgs^  e) {
			 if (this->checkPrecipitationUseOffset->Checked)
				 this->textPrecipitationUseOffset->Enabled = true;
			 else
				 this->textPrecipitationUseOffset->Enabled = false;
		 }

private: void cleanup()
		 {
				IO::File::Delete(System::IO::Path::Combine(System::IO::Path::GetTempPath(), DISASTER_FILENAME_TARGET));
				IO::File::Delete(System::IO::Path::Combine(System::IO::Path::GetTempPath(), DISASTER_FILENAME));
			  	delete[] camera_cache;	
				delete[] vccamera_cache;
				delete[] material_cache;
				delete[] gear_cache;
				delete[] contact_cache;
				delete[] station_cache;
				delete[] exit_cache;
				delete[] tank_cache;
				delete[] smoke_cache;
				delete[] ballast_cache;	
		 }

private: System::Void Form1_FormClosing(System::Object^  sender, System::Windows::Forms::FormClosingEventArgs^  e) {
			 //are you sure you want to quit
			if (file_loaded)				
			{				
				if (MessageBox::Show("Unsaved changes will be lost. Exit?", "Exit FSDSxTweak_Edit?", System::Windows::Forms::MessageBoxButtons::OKCancel) == System::Windows::Forms::DialogResult::OK)
					cleanup();
				else
					e->Cancel = true;
			}
			else
				cleanup();
				
		 }
private: System::Void panelMaterialEdit_Paint(System::Object^  sender, System::Windows::Forms::PaintEventArgs^  e) {
		 }
private: System::Void panelMaterialEdit_Click(System::Object^  sender, System::EventArgs^  e) {
			 
		 }
private: System::Void button3_Click(System::Object^  sender, System::EventArgs^  e) {
			 //set_filename_from_browse(textSpecularMap, "Select Specular map");
		 }
private: System::Void newToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
			//a new file - clear out everything
			 
			this->saveToolStripMenuItem->Enabled = false;
			if (MessageBox::Show("Unsaved changes will be lost. Are you sure?", "Start a new file", System::Windows::Forms::MessageBoxButtons::OKCancel) == System::Windows::Forms::DialogResult::OK)
			{			
			 cleanall();			
			}
		 }
private: System::Void checkUseGlobalEnv_CheckedChanged(System::Object^  sender, System::EventArgs^  e) {
			 if (this->checkUseGlobalEnv->Checked)
			 {
				 this->textReflectionMap->Enabled = false;
				 this->buttonReflection->Enabled = false;			
			 }
			 else
			 {
				 this->textReflectionMap->Enabled = true;
				 this->buttonReflection->Enabled = true;
			 }

		 }
private: System::Void label55_Click(System::Object^  sender, System::EventArgs^  e) {
		 }
private: System::Void checkAllowzoom_CheckedChanged(System::Object^  sender, System::EventArgs^  e) {
			 if (this->checkAllowzoom->Checked)
			 {
				this->textSmoothzoomtime->Enabled = true;
				this->textInitialzoom->Enabled = true;
				this->textZoompanscalar->Enabled = true;
			 }
			 else
			 {
				this->textSmoothzoomtime->Enabled = false;
				this->textInitialzoom->Enabled = false;
				this->textZoompanscalar->Enabled = false;
			 }
		 }
private: System::Void checkXyzadjust_CheckedChanged(System::Object^  sender, System::EventArgs^  e) {
			 if (this->checkXyzadjust->Checked)
			 {
				this->textXyzAccel->Enabled = true;
				this->textAdjustrate->Enabled = true;
			 }
			 else
			 {
				this->textXyzAccel->Enabled = false;
				this->textAdjustrate->Enabled = false;
			 }
		 }
private: System::Void checkAllowpbhadjust_CheckedChanged(System::Object^  sender, System::EventArgs^  e) {
			 if (this->checkAllowpbhadjust->Checked)
			 {
				this->textPitchpanrate->Enabled = true;
				this->textHeadingpanrate->Enabled = true;
				this->textPanaccel->Enabled = true;
			 }
			 else
			 {
				this->textPitchpanrate->Enabled = false;
				this->textHeadingpanrate->Enabled = false;
				this->textPanaccel->Enabled = false;
			 }

		 }
private: System::Void label63_Click(System::Object^  sender, System::EventArgs^  e) {
		 }
private: System::Void checkInstancebased_CheckedChanged(System::Object^  sender, System::EventArgs^  e) {
			 	if(checkInstancebased->Checked)
				{
					this->comboTargetcategory->Enabled = true;
					this->textCycleradius->Enabled = true;
				}
				else
				{
					this->comboTargetcategory->Enabled = false;
					this->textCycleradius->Enabled = false;
				}

		 }
private: System::Void comboClipmode_SelectedIndexChanged(System::Object^  sender, System::EventArgs^  e) {
		 }
private: System::Void label62_Click(System::Object^  sender, System::EventArgs^  e) {
		 }

private: void do_add_camera()
		 {
			 			 if (num_active_cameras >= 512)
				 return;

			num_active_cameras = pack_cameras(camera_cache);	
			int newcam = num_active_cameras;			
			num_active_cameras++;
			char newname[80];
			int nameid = 0;
			get_newcamname(camera_cache, newname, &nameid, "camera");			
			camera_cache[newcam].identifier = nameid;
			camera_cache[newcam].naming_id = nameid;
			camera_cache[newcam].origin_index = 2;
			//this->Text = Convert::ToString(camera_cache[newcam].identifier);
			strcpy(camera_cache[newcam].number, newname);			
			clear_camera_list();
			set_camera_list();			
			file_loaded = 1;
			disaster_recovery_set();
		 }
private: System::Void button11_Click(System::Object^  sender, System::EventArgs^  e) {
			do_add_camera();
		 }
private: void do_edit_camera()
		 {
 			if (listCameras->Items->Count < 1)
				return;
			if (listCameras->SelectedIndex == -1)
				return;

			last_camera_edited = listCameras->SelectedIndex;
			this->fileToolStripMenuItem->Enabled = false;
			this->panelCameraEdit->Enabled = true;
			this->panelCameraList->Enabled = false;
			this->button34->Show();
			this->button36->Show();
			set_camera_from_list();
			camera_under_edit = 1;

		 }
private: System::Void button13_Click(System::Object^  sender, System::EventArgs^  e) {
			do_edit_camera();
		 }
private: System::Void button36_Click(System::Object^  sender, System::EventArgs^  e) {
 			 
			 if (using_vc_cam)
			 {				
				this->panelVCCameraList->Enabled = true;
			 }
			 else
			 {				
				this->panelCameraList->Enabled = true;
			 }
			 this->panelCameraEdit->Enabled = false;
			 this->fileToolStripMenuItem->Enabled = true;			 
			 this->button34->Hide();
			 this->button36->Hide();
			 gui_clear_camera();
			 gui_set_camera(camera_cache, listCameras->SelectedIndex, num_active_cameras);
			 clear_camera_list();
			 set_camera_list();
			 if (last_camera_edited != -1)
			 {
				 listCameras->SelectedIndex = last_camera_edited;
			 }
			 camera_under_edit = 0;

		 }
private: void do_remove_camera()
		 {			 			 			 
			 if (num_active_cameras < 1)
				 return;

			 if (this->listCameras->Items->Count < 1)
				 return;

			if (this->listCameras->SelectedIndex == -1)
				 return;

			 //query
			 String^ currcam = c_to_string(camera_cache[this->listCameras->SelectedIndex].number);
			 String^ message = "Are you sure you want to delete ";
			 message = System::String::Concat(message, currcam);
			 message = System::String::Concat(message, " ?");

			 
			 if (MessageBox::Show(message, "Delete the current camera?", System::Windows::Forms::MessageBoxButtons::OKCancel) == System::Windows::Forms::DialogResult::OK)
			{
				this->mem_clear_camera(camera_cache, num_active_cameras, this->listCameras->SelectedIndex);
				num_active_cameras = pack_cameras(camera_cache);
				clear_camera_list();
				set_camera_list();
				if (this->listCameras->Items->Count > 0)
					this->listCameras->SelectedIndex = 0;
			}

		 }
private: System::Void button12_Click(System::Object^  sender, System::EventArgs^  e) {
			 do_remove_camera();
		 }
private: System::Void button34_Click(System::Object^  sender, System::EventArgs^  e) {
			 if (String::IsNullOrEmpty(this->textCamNumber->Text))
			 {
				MessageBox::Show("The number field is blank - please set it", "Could not set this camera", System::Windows::Forms::MessageBoxButtons::OK);
				return;
			 }

			 //check the validity of the name - does this camera.x exist?
			int num = Convert::ToInt32(this->textCamNumber->Text);
			if (using_vc_cam)
			 {			
				if (check_camera_exists(vccamera_cache, num, listVCCameras->SelectedIndex))
				{
				//pop up an alert
				String^ message = "A vccamera with this number already exists. Please select a unique number.";						 
				MessageBox::Show(message, "Could not set this vccamera", System::Windows::Forms::MessageBoxButtons::OK);
				return;			
				}
				this->panelVCCameraList->Enabled = true;				
			 }
			 else
			 {								
				if (check_camera_exists(camera_cache, num, listCameras->SelectedIndex))
				{
				//pop up an alert
				String^ message = "A camera with this number already exists. Please select a unique number.";						 
				MessageBox::Show(message, "Could not set this camera", System::Windows::Forms::MessageBoxButtons::OK);
				return;			
				}
				this->panelCameraList->Enabled = true;
			}

			 this->panelCameraEdit->Enabled = false;			 
			 this->fileToolStripMenuItem->Enabled = true;
			 this->button34->Hide();
			 this->button36->Hide();
			 if (using_vc_cam)
			 {
				mem_set_camera(vccamera_cache, num_active_vccameras, listVCCameras->SelectedIndex);
				clear_vccamera_list();
				set_vccamera_list();
				if (last_vccamera_edited != -1)
				{
					 listVCCameras->SelectedIndex = last_vccamera_edited;
				}			 
			}
			 else
			 {
				mem_set_camera(camera_cache, num_active_cameras, listCameras->SelectedIndex);
				clear_camera_list();
				set_camera_list();
				if (last_camera_edited != -1)
				{
					 listCameras->SelectedIndex = last_camera_edited;
				}			 
			}
			 
			 camera_under_edit = 0;
			 disaster_recovery_set();

		 }
private: System::Void listCameras_SelectedIndexChanged(System::Object^  sender, System::EventArgs^  e) {			 
			 gui_set_camera(camera_cache, listCameras->SelectedIndex, num_active_cameras);
			 selected_camera = this->listCameras->SelectedIndex;			
		 }
private: System::Void tabControl1_SelectedIndexChanged(System::Object^  sender, System::EventArgs^  e) {			
			

			if (this->tabControl1->SelectedIndex == 1)
			{
				this->tabPage3->Controls->Add(this->panelCameraEdit);
				this->comboCategory->SelectedIndex = 0;
				this->comboCamOrigin->SelectedIndex = 2;
				using_vc_cam = 0;
				clear_camera_list();
				set_camera_list();
				gui_clear_camera();
				if (this->listCameras->Items->Count)
				{
					this->listCameras->SelectedIndex = selected_camera;
					this->gui_set_camera(camera_cache, selected_camera, num_active_cameras);
				}				
			}

			if (this->tabControl1->SelectedIndex == 2)
			{
				this->comboCategory->SelectedIndex = 2;
				this->comboCamOrigin->SelectedIndex = 1;
				this->tabPage4->Controls->Add(this->panelCameraEdit);
				using_vc_cam = 1;
				clear_vccamera_list();
				set_vccamera_list();
				gui_clear_camera();
				if (this->listVCCameras->Items->Count)
				{
					this->listVCCameras->SelectedIndex = selected_vccamera;
					this->gui_set_camera(vccamera_cache, selected_vccamera, num_active_vccameras);									
				}
			}

		 }
private: System::Void listVCCameras_SelectedIndexChanged(System::Object^  sender, System::EventArgs^  e) {
			 gui_set_camera(vccamera_cache, listVCCameras->SelectedIndex, num_active_vccameras);
			 selected_vccamera = this->listVCCameras->SelectedIndex;
		 }
private: void do_add_vccamera()
		 {
			if (num_active_vccameras >= 512)
				 return;

			num_active_vccameras = pack_cameras(vccamera_cache);	
			int newcam = num_active_vccameras;			
			num_active_vccameras++;
			char newname[80];
			int nameid = 0;
			get_newcamname(vccamera_cache, newname, &nameid, "vccamera");			
			vccamera_cache[newcam].identifier = nameid;
			vccamera_cache[newcam].naming_id = nameid;
			vccamera_cache[newcam].origin_index = 1;
			vccamera_cache[newcam].category_index = 2;
			//this->Text = Convert::ToString(camera_cache[newcam].identifier);
			strcpy(vccamera_cache[newcam].number, newname);			
			clear_vccamera_list();
			set_vccamera_list();
			file_loaded = 1;
			disaster_recovery_set();
		 }
private: System::Void button17_Click(System::Object^  sender, System::EventArgs^  e) {
			do_add_vccamera();
		 }
private: void do_remove_vccamera()
		 {
			 if (num_active_vccameras < 1)
				 return;

			 if (this->listVCCameras->Items->Count < 1)
				 return;

			if (this->listVCCameras->SelectedIndex == -1)
				 return;

			 //query
			 String^ currcam = c_to_string(vccamera_cache[this->listVCCameras->SelectedIndex].number);
			 String^ message = "Are you sure you want to delete ";
			 message = System::String::Concat(message, currcam);
			 message = System::String::Concat(message, " ?");

			 
			 if (MessageBox::Show(message, "Delete the current vccamera?", System::Windows::Forms::MessageBoxButtons::OKCancel) == System::Windows::Forms::DialogResult::OK)
			{
				this->mem_clear_camera(vccamera_cache, num_active_vccameras, this->listVCCameras->SelectedIndex);
				num_active_vccameras = pack_cameras(vccamera_cache);
				clear_vccamera_list();
				set_vccamera_list();
				if (this->listVCCameras->Items->Count > 0)
					this->listVCCameras->SelectedIndex = 0;
			}

		 }
private: System::Void button18_Click(System::Object^  sender, System::EventArgs^  e) {
			do_remove_vccamera();			 			 

		 }
private: void do_edit_vccamera()
		 {
			if (listVCCameras->Items->Count < 1)
				return;
			if (listVCCameras->SelectedIndex == -1)
				return;

			last_vccamera_edited = listVCCameras->SelectedIndex;
			this->fileToolStripMenuItem->Enabled = false;
			this->panelCameraEdit->Enabled = true;
			this->panelVCCameraList->Enabled = false;
			this->button34->Show();
			this->button36->Show();
			set_vccamera_from_list();
			camera_under_edit = 1;
		 }
private: System::Void button19_Click(System::Object^  sender, System::EventArgs^  e) {
			do_edit_vccamera();
		 }
private: System::Void checkUseModelShadow_CheckedChanged(System::Object^  sender, System::EventArgs^  e) {
			 file_loaded = 1;
			 uses_global_tweaks = 0;
			 if (this->checkUseModelShadow->Checked || this->checkUseMetric->Checked)
				 uses_global_tweaks = 1;	
			 if (this->checkUseModelShadow->Checked)
				 ShadowMapReady = 1;
			 else
				 ShadowMapReady = 0;
		 }
private: System::Void checkUseMetric_CheckedChanged(System::Object^  sender, System::EventArgs^  e) {
			 file_loaded = 1;
			 uses_global_tweaks = 0;
			 if (this->checkUseModelShadow->Checked || this->checkUseMetric->Checked)
				 uses_global_tweaks = 1;			 	
			 if (this->checkUseMetric->Checked)
				 UnitsMetric = 1;
			 else
				UnitsMetric = 0;		
		 }
private: void do_add_gear()
		 {
			 if (num_active_gears >= 512)
				 return;

			num_active_gears = pack_contacts(gear_cache);	
			int newgear = num_active_gears;			
			num_active_gears++;
			char newname[80];
			int nameid = 0;
			get_newcontactname(gear_cache, newname, &nameid, "gear");			
			gear_cache[newgear].identifier = nameid;
			gear_cache[newgear].naming_id = nameid;			
			//this->Text = Convert::ToString(camera_cache[newcam].identifier);
			strcpy(gear_cache[newgear].number, newname);			
			clear_gear_list();
			set_gear_list();				 			 
			file_loaded = 1;
			disaster_recovery_set();
		 }

private: System::Void button39_Click(System::Object^  sender, System::EventArgs^  e) {
			 do_add_gear();
		 }
private: System::Void comboGearSystem_SelectedIndexChanged(System::Object^  sender, System::EventArgs^  e) {
			 file_loaded = 1;

			 uses_globalcontact = 0;
			 if ((this->comboGearSystem->SelectedIndex != 4) || 
				 this->comboEmegencyExtension->SelectedIndex ||
				 this->checkTailwheellock->Checked ||
				 !String::IsNullOrEmpty(this->textGlobalStaticPitch->Text) ||
				 !String::IsNullOrEmpty(this->textGlobalStaticCGHeight->Text)
				 )
				uses_globalcontact = 1;
		 }
private: System::Void comboEmegencyExtension_SelectedIndexChanged(System::Object^  sender, System::EventArgs^  e) {
			 file_loaded = 1;
			 uses_globalcontact = 0;
			 if ((this->comboGearSystem->SelectedIndex != 4) || 
				 this->comboEmegencyExtension->SelectedIndex ||
				 this->checkTailwheellock->Checked ||
				 !String::IsNullOrEmpty(this->textGlobalStaticPitch->Text) ||
				 !String::IsNullOrEmpty(this->textGlobalStaticCGHeight->Text)
				 )
				uses_globalcontact = 1;
		 }
private: System::Void checkBox15_CheckedChanged(System::Object^  sender, System::EventArgs^  e) {
			 file_loaded = 1;
			 uses_globalcontact = 0;
			 if ((this->comboGearSystem->SelectedIndex != 4) || 
				 this->comboEmegencyExtension->SelectedIndex ||
				 this->checkTailwheellock->Checked ||
				 !String::IsNullOrEmpty(this->textGlobalStaticPitch->Text) ||
				 !String::IsNullOrEmpty(this->textGlobalStaticCGHeight->Text)
				 )
				uses_globalcontact = 1;
		 }
private: System::Void label80_Click(System::Object^  sender, System::EventArgs^  e) {
		 }
private: System::Void button47_Click(System::Object^  sender, System::EventArgs^  e) {
			 //float compute_gear_compression(float _static_percent, float gearu, float gearc);			
		 }
private: System::Void textCalcPercent_TextChanged(System::Object^  sender, System::EventArgs^  e) {			 
		 }
private: System::Void textCalcU_TextChanged(System::Object^  sender, System::EventArgs^  e) {
		 }
private: System::Void textCalcC_TextChanged(System::Object^  sender, System::EventArgs^  e) {
		 }
private: void do_remove_gear()
		 {
			 if (num_active_gears < 1)
				 return;

			 if (this->listGears->Items->Count < 1)
				 return;

			if (this->listGears->SelectedIndex == -1)
				 return;

			 //query
			 String^ currcam = c_to_string(gear_cache[this->listGears->SelectedIndex].number);
			 String^ message = "Are you sure you want to delete ";
			 message = System::String::Concat(message, currcam);
			 message = System::String::Concat(message, " ?");

			 
			 if (MessageBox::Show(message, "Delete the current gear point?", System::Windows::Forms::MessageBoxButtons::OKCancel) == System::Windows::Forms::DialogResult::OK)
			{
				this->mem_clear_contact(gear_cache, num_active_gears, this->listGears->SelectedIndex);
				num_active_gears = pack_contacts(gear_cache);
				clear_gear_list();
				set_gear_list();
				if (this->listGears->Items->Count > 0)
					this->listGears->SelectedIndex = 0;
			}
		 }
private: System::Void button40_Click(System::Object^  sender, System::EventArgs^  e) {
			 	do_remove_gear();		 			 
		 }
private: System::Void listGears_SelectedIndexChanged(System::Object^  sender, System::EventArgs^  e) {
			 gui_set_gear(listGears->SelectedIndex);
			 selected_gear = this->listGears->SelectedIndex;			
		 }
private: System::Void button50_Click(System::Object^  sender, System::EventArgs^  e) {
		 }
private: void do_edit_gear()
		 {
			 if (this->listGears->SelectedIndex == -1)
				return;

			 if (listGears->Items->Count < 1)
				return;			

			last_gear_edited = listGears->SelectedIndex;
			this->fileToolStripMenuItem->Enabled = false;
			this->panelGearEdit->Enabled = true;
			this->panelGearList->Enabled = false;
			gear_under_edit = 1;
		 }
private: System::Void button41_Click(System::Object^  sender, System::EventArgs^  e) {
			do_edit_gear();
		 }
private: System::Void button49_Click(System::Object^  sender, System::EventArgs^  e) {
 			 this->panelGearEdit->Enabled = false;
			 this->panelGearList->Enabled = true;
			 this->fileToolStripMenuItem->Enabled = true;			 			 
			 gui_clear_gear();
			 gui_set_gear(listGears->SelectedIndex);
			 clear_gear_list();
			 set_gear_list();
			 if (last_gear_edited != -1)
			 {
				 listGears->SelectedIndex = last_gear_edited;
			 }
			 gear_under_edit = 0;

		 }
private: System::Void button48_Click(System::Object^  sender, System::EventArgs^  e) {
			 if (String::IsNullOrEmpty(this->textGearNumber->Text))
			 {
				MessageBox::Show("The number field is blank - please set it", "Could not set this gear point", System::Windows::Forms::MessageBoxButtons::OK);
				return;
			 }

			 //check the validity of the name - does this gear.x exist?
			int num = Convert::ToInt32(this->textGearNumber->Text);
				
			if (check_gear_exists(num, listGears->SelectedIndex))
			{
				//pop up an alert
				String^ message = "A gear point with this number already exists. Please select a unique number.";						 
				MessageBox::Show(message, "Could not set this gear point", System::Windows::Forms::MessageBoxButtons::OK);
				return;			
			}

			this->panelGearList->Enabled = true;					 
			this->panelGearEdit->Enabled = false;			 
			this->fileToolStripMenuItem->Enabled = true;			
			mem_set_gear(listGears->SelectedIndex);
			clear_gear_list();
			set_gear_list();
			if (last_gear_edited != -1)
			{
				 listGears->SelectedIndex = last_gear_edited;
			}			
			gear_under_edit = 0;
			disaster_recovery_set();

		 }
private: System::Void dynamicCompressionCalculatorToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
			dynamic_calc.ShowDialog();			
		 }
private: System::Void metricImperialConverterToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
			 unit_convert.ShowDialog();
		 }

private: void do_add_station()
		 {
 			 if (num_active_stations >= 512)
				 return;

			pack_stations();	
			int newcam = num_active_stations;			
			num_active_stations++;			
			char newname[80];
			int nameid = 0;
			get_newstationname(newname, &nameid);
			//strcpy(station_cache[newcam].name, newname);
			station_cache[newcam].naming_id = nameid;
			strcpy(station_cache[newcam].number, newname);			
			clear_station_list();
			set_station_list();
			file_loaded = 1;
			disaster_recovery_set();
		 }
private: System::Void button44_Click(System::Object^  sender, System::EventArgs^  e) {
			do_add_station();
		 }
private: void do_remove_station()
		 {
			 if(this->listWeights->SelectedIndex == -1)
				 return;

			 if (num_active_stations < 1)
				 return;

			 if (this->listWeights->Items->Count < 1)
				 return;

			if (this->listWeights->SelectedIndex == -1)
				 return;

			 //query
			 String^ currmat = c_to_string(station_cache[this->listWeights->SelectedIndex].name);
			 if (String::IsNullOrEmpty(currmat))
			 {
				currmat = "the current weight station";
			 }
			 else
				 currmat = "\"" + currmat + "\"";
			 String^ message = "Are you sure you want to delete ";
			 message = System::String::Concat(message, currmat);
			 message = System::String::Concat(message, "?");

			 
			 if (MessageBox::Show(message, "Delete the current weight station?", System::Windows::Forms::MessageBoxButtons::OKCancel) == System::Windows::Forms::DialogResult::OK)
			{
				this->mem_clear_station(this->listWeights->SelectedIndex);
				pack_stations();
				clear_station_list();
				set_station_list();
				if (this->listWeights->Items->Count > 0)
					this->listWeights->SelectedIndex = 0;
			}		 
		 }
private: System::Void button45_Click(System::Object^  sender, System::EventArgs^  e) {
			do_remove_station();
		 }
private: System::Void button47_Click_1(System::Object^  sender, System::EventArgs^  e) {
			 if (String::IsNullOrEmpty(this->textWeightNumber->Text))
			 {
				MessageBox::Show("The number field is blank - please set it", "Could not set this weight station", System::Windows::Forms::MessageBoxButtons::OK);
				return;
			 }

			//check the validity of the name - does this camera.x exist?
			int num = Convert::ToInt32(this->textWeightNumber->Text);
			
			if (check_weight_exists(num, listWeights->SelectedIndex))
			{
			//pop up an alert
			String^ message = "An weight station with this number already exists. Please select a unique number.";						 
			MessageBox::Show(message, "Could not set this weight station", System::Windows::Forms::MessageBoxButtons::OK);
			return;			
			}
			 
			 this->panelWeightEdit->Enabled = false;
			 this->panelWeightList->Enabled = true;
			 this->fileToolStripMenuItem->Enabled = true;			 
			 mem_set_station(listWeights->SelectedIndex);
			 clear_station_list();
			 set_station_list();
			 if (last_station_edited != -1)
			 {
				 listWeights->SelectedIndex = last_station_edited;
			 }			 
			 station_under_edit = 0;
			 disaster_recovery_set();
		 }
private: System::Void button50_Click_1(System::Object^  sender, System::EventArgs^  e) {
 			 this->panelWeightEdit->Enabled = false;
			 this->panelWeightList->Enabled = true;
			 this->fileToolStripMenuItem->Enabled = true;			 
			 gui_clear_station();
			 gui_set_material(listWeights->SelectedIndex);
			 clear_station_list();
			 set_station_list();
			 if (last_station_edited != -1)
			 {
				 listWeights->SelectedIndex = last_station_edited;
			 }
			 station_under_edit = 0;
		 }
private: void do_edit_station()
		 {
			 if (this->listWeights->SelectedIndex == -1)
				return;

			 if (listWeights->Items->Count < 1)
				return;			

			last_station_edited = listWeights->SelectedIndex;
			this->fileToolStripMenuItem->Enabled = false;
			this->panelWeightEdit->Enabled = true;
			this->panelWeightList->Enabled = false;			
			station_under_edit = 1;
		 }
private: System::Void button46_Click(System::Object^  sender, System::EventArgs^  e) {
			do_edit_station();
		 }
private: System::Void listWeights_SelectedIndexChanged(System::Object^  sender, System::EventArgs^  e) {
			gui_set_station(listWeights->SelectedIndex);
		 }
private: System::Void textBox22_TextChanged(System::Object^  sender, System::EventArgs^  e) {
		 }
private: void do_add_exit()
		 {
			 if (num_active_exits >= 512)
				 return;

			pack_exits();	
			int newcam = num_active_exits;			
			num_active_exits++;
			char newname[80];
			int nameid = 0;
			get_newexitname(newname, &nameid);						
			exit_cache[newcam].naming_id = nameid;
			strcpy(exit_cache[newcam].number, newname);			
			clear_exit_list();
			set_exit_list();			
			file_loaded = 1;
			disaster_recovery_set();

		 }
private: System::Void button54_Click(System::Object^  sender, System::EventArgs^  e) {
			do_add_exit();
		 }
private: System::Void listExits_SelectedIndexChanged(System::Object^  sender, System::EventArgs^  e) {
			 gui_set_exit(listExits->SelectedIndex);
		 }
private: void do_remove_exit()
		 {
			 if(this->listExits->SelectedIndex == -1)
				 return;

			 if (num_active_exits < 1)
				 return;

			 if (this->listExits->Items->Count < 1)
				 return;

			if (this->listExits->SelectedIndex == -1)
				 return;

			 //query
			 String^ currmat = c_to_string(exit_cache[this->listExits->SelectedIndex].number);
			 String^ message = "Are you sure you want to delete \"";
			 message = System::String::Concat(message, currmat);
			 message = System::String::Concat(message, "\"?");

			 
			 if (MessageBox::Show(message, "Delete the current exit?", System::Windows::Forms::MessageBoxButtons::OKCancel) == System::Windows::Forms::DialogResult::OK)
			{
				this->mem_clear_exit(this->listExits->SelectedIndex);
				pack_exits();
				clear_exit_list();
				set_exit_list();
				if (this->listExits->Items->Count > 0)
					this->listExits->SelectedIndex = 0;
			}		 
		 }
private: System::Void button55_Click(System::Object^  sender, System::EventArgs^  e) {
			do_remove_exit();
		 }
private: void do_edit_exit()
		 {
			 if (this->listExits->SelectedIndex == -1)
				return;

			 if (listExits->Items->Count < 1)
				return;			

			last_exit_edited = listExits->SelectedIndex;
			this->fileToolStripMenuItem->Enabled = false;
			this->panelExitsEdit->Enabled = true;
			this->panelExitsList->Enabled = false;			
			exit_under_edit = 1;
		 }
private: System::Void button56_Click(System::Object^  sender, System::EventArgs^  e) { 
			do_edit_exit();	
		 }
private: System::Void button58_Click(System::Object^  sender, System::EventArgs^  e) {
			 this->panelExitsEdit->Enabled = false;
			 this->panelExitsList->Enabled = true;
			 this->fileToolStripMenuItem->Enabled = true;			 
			 gui_clear_exit();
			 gui_set_exit(listExits->SelectedIndex);
			 clear_exit_list();
			 set_exit_list();
			 if (last_exit_edited != -1)
			 {
				 listExits->SelectedIndex = last_exit_edited;
			 }
			 exit_under_edit = 0;
		 }
private: System::Void button57_Click(System::Object^  sender, System::EventArgs^  e) {
			 if (String::IsNullOrEmpty(this->textExitNumber->Text))
			 {
				MessageBox::Show("The number field is blank - please set it", "Could not set this exit", System::Windows::Forms::MessageBoxButtons::OK);
				return;
			 }

			 //check the validity of the name - does this camera.x exist?
			int num = Convert::ToInt32(this->textExitNumber->Text);
			
			if (check_exit_exists(num, listExits->SelectedIndex))
			{
			//pop up an alert
			String^ message = "An exit with this number already exists. Please select a unique number.";						 
			MessageBox::Show(message, "Could not set this exit", System::Windows::Forms::MessageBoxButtons::OK);
			return;			
			}
			
			this->panelExitsList->Enabled = true;
			this->panelExitsEdit->Enabled = false;			 
			this->fileToolStripMenuItem->Enabled = true;			
			
			mem_set_exit(listExits->SelectedIndex);
			clear_exit_list();
			set_exit_list();
			if (last_exit_edited != -1)
			{
				 listExits->SelectedIndex = last_exit_edited;
			}			 
			 exit_under_edit = 0;
			 disaster_recovery_set();
		 }
private: System::Void manualToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
		 String^ pdf_readme = "fsdsxtweak.pdf";
				 
		 if (System::IO::File::Exists(pdf_readme))
			System::Diagnostics::Process::Start(pdf_readme);		
		else
			MessageBox::Show("Could not find fsdsxtweak.pdf", "Error loading manual");
		 }
private: void do_add_tank()
		 {
			 //find the next free tank
			int newtank = -1;
			for (int k = 0; k < 11; k++)
			{
				if (tank_cache[k].inuse == 0)
				{
					newtank = k;
					break;
				}
			}
			if (newtank == -1)
				return;

			pack_tanks();	

			tank_cache[newtank].inuse = 1;
			tank_cache[newtank].type = newtank;

			clear_tank_list();
			set_tank_list();
			file_loaded = 1;

			/*
			int newtank = num_active_tanks;			
			num_active_stations++;
			char newname[80];
			int nameid = 0;
			get_newstationname(newname, &nameid);
			strcpy(station_cache[newmat].name, newname);
			station_cache[newmat].naming_id = nameid;
			clear_station_list();
			set_station_list();
			file_loaded = 1;
			*/
			disaster_recovery_set();
		 }
private: System::Void button59_Click(System::Object^  sender, System::EventArgs^  e) {						
			 do_add_tank();
		 }
private: System::Void listFuel_SelectedIndexChanged(System::Object^  sender, System::EventArgs^  e) {
			 
			 if (this->listFuel->SelectedIndex == -1)
				 return;

			 int num = tank_name_decode(listFuel->SelectedItem->ToString());			 
			 if (num == -1)
				 return;
			gui_set_tank(num);			 			 
		 }
private: void do_remove_tank()
		 {
			 if (listFuel->SelectedIndex == -1)
				return;

			int num = tank_name_decode(listFuel->SelectedItem->ToString());			 
			if (num == -1)
				 return;

			 String^ currcam = listFuel->SelectedItem->ToString();
			 String^ message = "Are you sure you want to delete ";
			 message = System::String::Concat(message, currcam);
			 message = System::String::Concat(message, " ?");

			if (MessageBox::Show(message, "Delete the current fuel tank?", System::Windows::Forms::MessageBoxButtons::OKCancel) == System::Windows::Forms::DialogResult::OK)
			{			
				tank_cache[num].inuse = 0;
				pack_tanks();
				clear_tank_list();
				set_tank_list();
			}
		 }

private: System::Void button60_Click(System::Object^  sender, System::EventArgs^  e) {
			 do_remove_tank();
		 }
private: void do_edit_tank()
		 {
			 if (this->listFuel->SelectedIndex == -1)
				return;

			 if (listFuel->Items->Count < 1)
				return;			

			last_tank_edited = tank_name_decode(listFuel->SelectedItem->ToString());			
			temptank.copy(&tank_cache[last_tank_edited]);

			this->fileToolStripMenuItem->Enabled = false;
			this->panelFuelEdit->Enabled = true;
			this->panelFuelList->Enabled = false;
			tank_under_edit = 1;
		 }
private: System::Void button61_Click(System::Object^  sender, System::EventArgs^  e) {
			 do_edit_tank();
		 }

private: System::Void button63_Click(System::Object^  sender, System::EventArgs^  e) {			 
  			 this->panelFuelEdit->Enabled = false;
			 this->panelFuelList->Enabled = true;
			 this->fileToolStripMenuItem->Enabled = true;			 			 
			 gui_clear_tank();
			 gui_set_tank(listFuel->SelectedIndex);
			 clear_tank_list();
			 set_tank_list();			 
			 if (last_tank_edited != -1)
			 {
				 
			 }		
			 tank_under_edit = 0;

		 }
private: System::Void button62_Click(System::Object^  sender, System::EventArgs^  e) {

			int oldtype = last_tank_edited;
 			 //check the validity of the name - does one of these already exist?
			//int num = last_tank_edited;
			int newnum = this->comboTankType->SelectedIndex;
			

			if (newnum != oldtype)
			{
				for (int k = 0; k < num_fueltank_strings; k++)
				{
					if (tank_cache[k].type == newnum)
					{
						//pop up an alert
						String^ message = "A fuel tank of this type already exists. Please select a unique fuel tank.";						 
						MessageBox::Show(message, "Could not set this fuel tank", System::Windows::Forms::MessageBoxButtons::OK);
						return;			
					}	
				}
			}
			
			this->panelFuelList->Enabled = true;					 
			this->panelFuelEdit->Enabled = false;			 
			this->fileToolStripMenuItem->Enabled = true;			

			tank_cache[last_tank_edited].clear();
			mem_set_tank(newnum);			

			clear_tank_list();
			set_tank_list();
			tank_under_edit = 0;
			disaster_recovery_set();

		 }
private: System::Void textBox25_TextChanged(System::Object^  sender, System::EventArgs^  e) {
		 }

private: void do_add_smoke()
		 {
			 if (num_active_smoke >= 512)
				 return;

			pack_smoke();	
			int newmat = num_active_smoke;			
			num_active_smoke++;
			char newname[80];
			int nameid = 0;
			get_newsmokename(newname, &nameid);
			strcpy(smoke_cache[newmat].number, newname);
			smoke_cache[newmat].naming_id = nameid;
			clear_smoke_list();
			set_smoke_list();
			file_loaded = 1;
			disaster_recovery_set();
		 }
private: System::Void button64_Click(System::Object^  sender, System::EventArgs^  e) {
			do_add_smoke();
		 }
private: void do_remove_smoke()
		 {
			 if(this->listSmoke->SelectedIndex == -1)
				 return;

			 if (num_active_smoke < 1)
				 return;

			 if (this->listSmoke->Items->Count < 1)
				 return;

			if (this->listSmoke->SelectedIndex == -1)
				 return;

			 //query
			 String^ currmat = c_to_string(smoke_cache[this->listSmoke->SelectedIndex].number);
			 String^ message = "Are you sure you want to delete \"";
			 message = System::String::Concat(message, currmat);
			 message = System::String::Concat(message, "\"?");
			 
			 if (MessageBox::Show(message, "Delete the current smoke emitter?", System::Windows::Forms::MessageBoxButtons::OKCancel) == System::Windows::Forms::DialogResult::OK)
			{
				this->mem_clear_smoke(this->listSmoke->SelectedIndex);
				pack_smoke();
				clear_smoke_list();
				set_smoke_list();
				if (this->listSmoke->Items->Count > 0)
					this->listSmoke->SelectedIndex = 0;
			}		 
		 }
private: System::Void button65_Click(System::Object^  sender, System::EventArgs^  e) {
			do_remove_smoke();
		 }
private: System::Void listSmoke_SelectedIndexChanged(System::Object^  sender, System::EventArgs^  e) {
			 	gui_set_smoke(listSmoke->SelectedIndex);
		 }
private: void do_edit_smoke()
		 {
 			 if (this->listSmoke->SelectedIndex == -1)
				return;

			 if (listSmoke->Items->Count < 1)
				return;			

			last_smoke_edited = listSmoke->SelectedIndex;
			this->fileToolStripMenuItem->Enabled = false;
			this->panelSmokeEdit->Enabled = true;
			this->panelSmokeList->Enabled = false;			
			smoke_under_edit = 1;
		 }
private: System::Void button66_Click(System::Object^  sender, System::EventArgs^  e) {
			do_edit_smoke();
		 }
private: System::Void button68_Click(System::Object^  sender, System::EventArgs^  e) {
 			 this->panelSmokeEdit->Enabled = false;
			 this->panelSmokeList->Enabled = true;
			 this->fileToolStripMenuItem->Enabled = true;			 
			 gui_clear_smoke();
			 gui_set_smoke(listSmoke->SelectedIndex);
			 clear_smoke_list();
			 set_smoke_list();
			 if (last_smoke_edited != -1)
			 {
				 listSmoke->SelectedIndex = last_smoke_edited;
			 }
			smoke_under_edit = 0;
		 }
private: System::Void button67_Click(System::Object^  sender, System::EventArgs^  e) {
			 if (String::IsNullOrEmpty(this->textSmokeNumber->Text))
			 {
				MessageBox::Show("The number field is blank - please set it", "Could not set this smoke emitter", System::Windows::Forms::MessageBoxButtons::OK);
				return;
			 }

			 //check the validity of the name - does this camera.x exist?
			int num = Convert::ToInt32(this->textSmokeNumber->Text);
			
			if (check_smoke_exists(num, listSmoke->SelectedIndex))
			{
			//pop up an alert
			String^ message = "A smoke emitter with this number already exists. Please select a unique number.";						 
			MessageBox::Show(message, "Could not set this smoke emitter", System::Windows::Forms::MessageBoxButtons::OK);
			return;			
			}
			
			this->panelSmokeList->Enabled = true;
			this->panelSmokeEdit->Enabled = false;			 
			this->fileToolStripMenuItem->Enabled = true;			
			
			mem_set_smoke(listSmoke->SelectedIndex);
			clear_smoke_list();
			set_smoke_list();
			if (last_smoke_edited != -1)
			{
				 listSmoke->SelectedIndex = last_smoke_edited;
			}			 
			smoke_under_edit = 0;  	
			disaster_recovery_set();
			
		 }

private: System::Void projectsummaryToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
			 //project_summary.ShowDialog();
			 update_status_strip_text();
		 }
private: System::Void comboBallastType_SelectedIndexChanged(System::Object^  sender, System::EventArgs^  e) {
		 }
private: System::Void manualToolStripMenuItem_Click_1(System::Object^  sender, System::EventArgs^  e) {
			 		 String^ pdf_readme = "fsdsxtweak.pdf";
				 
		 if (System::IO::File::Exists(pdf_readme))
			System::Diagnostics::Process::Start(pdf_readme);		
		else
			MessageBox::Show("Could not find fsdsxtweak.pdf", "Error loading manual");
		 }
private: System::Void aboutFSDSxTweakEditToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
			 this->help_about.ShowDialog();
		 }
private: void do_add_ballast()
		 {
			 //find the next free tank
			int newtank = -1;
			for (int k = 0; k < 11; k++)
			{
				if (ballast_cache[k].inuse == 0)
				{
					newtank = k;
					break;
				}
			}
			if (newtank == -1)
				return;

			pack_ballast();	

			ballast_cache[newtank].inuse = 1;
			ballast_cache[newtank].type = newtank;

			clear_ballast_list();
			set_ballast_list();
			file_loaded = 1;
			disaster_recovery_set();
		 }
private: System::Void button69_Click(System::Object^  sender, System::EventArgs^  e) {			 
			do_add_ballast();
		 }
private: void do_remove_ballast()
		 {
			if (listBallast->SelectedIndex == -1)
				return;

			int num = ballast_name_decode(listBallast->SelectedItem->ToString());			 
			if (num == -1)
				 return;

			 String^ currcam = listBallast->SelectedItem->ToString();
			 String^ message = "Are you sure you want to delete ";
			 message = System::String::Concat(message, currcam);
			 message = System::String::Concat(message, " ?");

			if (MessageBox::Show(message, "Delete the current ballast tank?", System::Windows::Forms::MessageBoxButtons::OKCancel) == System::Windows::Forms::DialogResult::OK)
			{			
				ballast_cache[num].inuse = 0;
				pack_ballast();
				clear_ballast_list();
				set_ballast_list();
			}
		 }
private: System::Void button70_Click(System::Object^  sender, System::EventArgs^  e) {
			do_remove_ballast();
		 }
private: void do_edit_ballast()
		 {
			 if (this->listBallast->SelectedIndex == -1)
				return;

			 if (listBallast->Items->Count < 1)
				return;			

			last_ballast_edited = listBallast->SelectedIndex;
			this->fileToolStripMenuItem->Enabled = false;
			this->panelBallastEdit->Enabled = true;
			this->panelBallastList->Enabled = false;		
			ballast_under_edit = 1;
		 }

private: System::Void button71_Click(System::Object^  sender, System::EventArgs^  e) {
			do_edit_ballast();
		 }
private: System::Void listBallast_SelectedIndexChanged(System::Object^  sender, System::EventArgs^  e) {
			gui_set_ballast(listBallast->SelectedIndex);
		 }
private: System::Void button73_Click(System::Object^  sender, System::EventArgs^  e) {
   			 this->panelBallastEdit->Enabled = false;
			 this->panelBallastList->Enabled = true;
			 this->fileToolStripMenuItem->Enabled = true;			 			 
			 gui_clear_ballast();
			 gui_set_ballast(listBallast->SelectedIndex);
			 clear_ballast_list();
			 set_ballast_list();			 
			 if (last_ballast_edited != -1)
			 {
				 
			 }		
			 ballast_under_edit = 0;

		 }
private: System::Void button72_Click(System::Object^  sender, System::EventArgs^  e) {
			 
			int oldtype = last_ballast_edited;
 			 //check the validity of the name - does one of these already exist?
			//int num = last_tank_edited;
			int newnum = this->comboBallastType->SelectedIndex;
			

			if (newnum != oldtype)
			{
				for (int k = 0; k < num_ballast_strings; k++)
				{
					if (ballast_cache[k].type == newnum)
					{
						//pop up an alert
						String^ message = "A ballast tank of this type already exists. Please select a unique ballast tank.";						 
						MessageBox::Show(message, "Could not set this ballast tank", System::Windows::Forms::MessageBoxButtons::OK);
						return;			
					}	
				}
			}
			
			this->panelBallastList->Enabled = true;					 
			this->panelBallastEdit->Enabled = false;			 
			this->fileToolStripMenuItem->Enabled = true;			

			ballast_cache[last_ballast_edited].clear();
			mem_set_ballast(newnum);			

			clear_ballast_list();
			set_ballast_list();						
			ballast_under_edit = 0;
			disaster_recovery_set();

		 }
private: System::Void developmentBlogToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
			try
			{
				System::Diagnostics::Process::Start("http://davenunez.wordpress.com");
			}
			catch(Exception^ e)
			{
				MessageBox::Show("Could not open the development blog", "Browser spawn error");
			}

		 }
private: System::Void forumToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
			try
			{
				System::Diagnostics::Process::Start(FORUM_LOCATION);
			}
			catch(Exception^ e)
			{
				MessageBox::Show("Could not open the Forum page.", "Browser spawn error");
			}

		 }
private: System::Void panelContactEdit_Paint(System::Object^  sender, System::Windows::Forms::PaintEventArgs^  e) {
		 }
private: System::Void comboContactClass_SelectedIndexChanged(System::Object^  sender, System::EventArgs^  e) {
			 if (this->comboContactClass->SelectedIndex == 1)
			 {
				 MessageBox::Show("NOTE: Wheels and landing gear are best defined using the 'Gear' tab.", "Gear as Contact point warning", System::Windows::Forms::MessageBoxButtons::OK);
			 }
		 }
private: System::Void textGlobalStaticPitch_TextChanged(System::Object^  sender, System::EventArgs^  e) {
			 file_loaded = 1;

			 uses_globalcontact = 0;
			 if ((this->comboGearSystem->SelectedIndex != 4) || 
				 this->comboEmegencyExtension->SelectedIndex ||
				 this->checkTailwheellock->Checked ||
				 !String::IsNullOrEmpty(this->textGlobalStaticPitch->Text) ||
				 !String::IsNullOrEmpty(this->textGlobalStaticCGHeight->Text)
				 )
				uses_globalcontact = 1;
		 }
private: System::Void textGlobalStaticCGHeight_TextChanged(System::Object^  sender, System::EventArgs^  e) {
			 file_loaded = 1;

			 uses_globalcontact = 0;
			 if ((this->comboGearSystem->SelectedIndex != 4) || 
				 this->comboEmegencyExtension->SelectedIndex ||
				 this->checkTailwheellock->Checked ||
				 !String::IsNullOrEmpty(this->textGlobalStaticPitch->Text) ||
				 !String::IsNullOrEmpty(this->textGlobalStaticCGHeight->Text)
				 )
				uses_globalcontact = 1;
		 }
private: void do_add_contact()
		 {
			if (num_active_contacts >= 512)
				 return;

			num_active_contacts = pack_contacts(contact_cache);	
			int newcontact = num_active_contacts;			
			num_active_contacts++;
			char newname[80];
			int nameid = 0;
			get_newcontactname(contact_cache, newname, &nameid, "contact");			
			contact_cache[newcontact].identifier = nameid;
			contact_cache[newcontact].naming_id = nameid;			
			//this->Text = Convert::ToString(camera_cache[newcam].identifier);
			strcpy(contact_cache[newcontact].number, newname);			
			clear_contact_list();
			set_contact_list();				 			 
			file_loaded = 1;
			disaster_recovery_set();
		 }
private: System::Void button74_Click(System::Object^  sender, System::EventArgs^  e) {
			 do_add_contact();
		 }
private: void do_remove_contact()
		 {
			 if (num_active_contacts < 1)
				 return;

			 if (this->listContact->Items->Count < 1)
				 return;

			if (this->listContact->SelectedIndex == -1)
				 return;

			 //query
			 String^ currcam = c_to_string(contact_cache[this->listContact->SelectedIndex].number);
			 String^ message = "Are you sure you want to delete ";
			 message = System::String::Concat(message, currcam);
			 message = System::String::Concat(message, " ?");

			 
			 if (MessageBox::Show(message, "Delete the current contact point?", System::Windows::Forms::MessageBoxButtons::OKCancel) == System::Windows::Forms::DialogResult::OK)
			{
				this->mem_clear_contact(contact_cache, num_active_contacts, this->listContact->SelectedIndex);
				num_active_contacts = pack_contacts(contact_cache);
				clear_contact_list();
				set_contact_list();
				if (this->listContact->Items->Count > 0)
					this->listContact->SelectedIndex = 0;
			}

		 }
private: System::Void button75_Click(System::Object^  sender, System::EventArgs^  e) {			 			 			 			 
			do_remove_contact();
		 }
private: System::Void listContact_SelectedIndexChanged(System::Object^  sender, System::EventArgs^  e) {
 			 gui_set_contact(listContact->SelectedIndex);
			 selected_contact = this->listContact->SelectedIndex;			

		 }

private: void do_edit_contact()
		 {
			 if (this->listContact->SelectedIndex == -1)
				return;

			 if (listContact->Items->Count < 1)
				return;			

			last_contact_edited = listContact->SelectedIndex;
			this->fileToolStripMenuItem->Enabled = false;
			this->panelContactEdit->Enabled = true;
			this->panelContactList->Enabled = false;
			contact_under_edit = 1;
		 }
private: System::Void button76_Click(System::Object^  sender, System::EventArgs^  e) {
			do_edit_contact();	
		 }
private: System::Void button78_Click(System::Object^  sender, System::EventArgs^  e) {
  			 this->panelContactEdit->Enabled = false;
			 this->panelContactList->Enabled = true;
			 this->fileToolStripMenuItem->Enabled = true;			 			 
			 gui_clear_contact();
			 gui_set_contact(listContact->SelectedIndex);
			 clear_contact_list();
			 set_contact_list();
			 if (last_contact_edited != -1)
			 {
				 listContact->SelectedIndex = last_contact_edited;
			 }
			contact_under_edit = 0;
		 }
private: System::Void button77_Click(System::Object^  sender, System::EventArgs^  e) {
			 if (String::IsNullOrEmpty(this->textContactNumber->Text))
			 {
				MessageBox::Show("The number field is blank - please set it", "Could not set this contact point", System::Windows::Forms::MessageBoxButtons::OK);
				return;
			 }

			 //check the validity of the name - does this contact.x exist?
			int num = Convert::ToInt32(this->textContactNumber->Text);
				
			if (check_contact_exists(num, listContact->SelectedIndex))
			{
				//pop up an alert
				String^ message = "A contact point with this number already exists. Please select a unique number.";						 
				MessageBox::Show(message, "Could not set this contact point", System::Windows::Forms::MessageBoxButtons::OK);
				return;			
			}

			this->panelContactList->Enabled = true;					 
			this->panelContactEdit->Enabled = false;			 
			this->fileToolStripMenuItem->Enabled = true;			
			mem_set_contact(listContact->SelectedIndex);
			clear_contact_list();
			set_contact_list();
			if (last_contact_edited != -1)
			{
				 listContact->SelectedIndex = last_contact_edited;
			}			 						 
			contact_under_edit = 0;
			disaster_recovery_set();
		 }
private: System::Void tabControl1_Selecting(System::Object^  sender, System::Windows::Forms::TabControlCancelEventArgs^  e) {			 
		 }
private: System::Void tabControl1_Deselecting(System::Object^  sender, System::Windows::Forms::TabControlCancelEventArgs^  e) {
			if (verify_under_edit())
			{
				e->Cancel = true;
			}
		 }
private: System::Void tabControl1_Validating(System::Object^  sender, System::ComponentModel::CancelEventArgs^  e) {
		 }
private: System::Void associateKFGFilesWithFSDSxTweakEditToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
		 }
private: System::Void gUIDGeneratorToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
			 guid_gen.ShowDialog();
		 }

private: void assign_to_category(String^ partname)
		 {
			 //alert(partname);
			 if (partname->Contains("camera"))
			 {		
				if (partname->Contains("vccamera"))
				{				 
					 if (num_active_vccameras >= 512)
						return;

					//check if it already exists; if it does, skip it
					partname = partname->Replace("_", ".");				
					char temp[80];
					string_to_c(partname, temp);
					for (int k = 0; k < num_active_vccameras; k++)
					{
						if (strcmp(vccamera_cache[k].number, temp) == 0)
							return;
					 }

					num_active_vccameras = pack_cameras(vccamera_cache);	
					int newcam = num_active_vccameras;			
					num_active_vccameras++;
					char newname[80];
					string_to_c(partname, newname);				
					//get_newcamname(vccamera_cache, newname, &nameid, "vccamera");			
					int nameid = Convert::ToInt32(partname->Substring(9));	
					vccamera_cache[newcam].identifier = nameid;
					vccamera_cache[newcam].naming_id = nameid;
					vccamera_cache[newcam].origin_index = 1;
					vccamera_cache[newcam].category_index = 2;
					//this->Text = Convert::ToString(camera_cache[newcam].identifier);
					strcpy(vccamera_cache[newcam].number, newname);			
					clear_vccamera_list();
					set_vccamera_list();
					file_loaded = 1;
					disaster_recovery_set();
				 }
				 else
				 {			
					if (num_active_cameras >= 512)
						return;

					//check if it already exists; if it does, skip it
					partname = partname->Replace("_", ".");				
					char temp[80];
					string_to_c(partname, temp);
					for (int k = 0; k < num_active_cameras; k++)
					{
						if (strcmp(camera_cache[k].number, temp) == 0)
							return;
					 }
				
					num_active_cameras = pack_cameras(camera_cache);	
					int newcam = num_active_cameras;			
					num_active_cameras++;
					char newname[80];	
					string_to_c(partname, newname);
					//get_newcamname(camera_cache, newname, &nameid, "camera");	
					int nameid = Convert::ToInt32(partname->Substring(7));	
					camera_cache[newcam].identifier = nameid;
					camera_cache[newcam].naming_id = nameid;
					camera_cache[newcam].origin_index = 2;
					strcpy(camera_cache[newcam].number, newname);			
					clear_camera_list();
					set_camera_list();			
					file_loaded = 1;
					disaster_recovery_set();
				}				 
			 }
			
			 if (partname->Contains("gear"))
			 {
				//check if it already exists; if it does, skip it
				partname = partname->Replace("_", ".");				
				char temp[80];
				string_to_c(partname, temp);
				for (int k = 0; k < num_active_gears; k++)
				{
					if (strcmp(gear_cache[k].number, temp) == 0)
						return;
				}
				
				 if (num_active_gears >= 512)
				 return;

				num_active_gears = pack_contacts(gear_cache);	
				int newgear = num_active_gears;			
				num_active_gears++;
				char newname[80];
				string_to_c(partname, newname);
				int nameid = Convert::ToInt32(partname->Substring(5));
				get_newcontactname(gear_cache, newname, &nameid, "gear");			
				gear_cache[newgear].identifier = nameid;
				gear_cache[newgear].naming_id = nameid;			
				//this->Text = Convert::ToString(camera_cache[newcam].identifier);
				strcpy(gear_cache[newgear].number, newname);			
				clear_gear_list();
				set_gear_list();				 			 
				file_loaded = 1;
				disaster_recovery_set();			
			}

			 if (partname->Contains("contact"))
			 {
				//check if it already exists; if it does, skip it
				partname = partname->Replace("_", ".");				
				char temp[80];
				string_to_c(partname, temp);
				for (int k = 0; k < num_active_contacts; k++)
				{
					if (strcmp(contact_cache[k].number, temp) == 0)
						return;
				}

				if (num_active_contacts >= 512)
				 return;

				num_active_contacts = pack_contacts(contact_cache);	
				int newcontact = num_active_contacts;			
				num_active_contacts++;
				char newname[80];
				string_to_c(partname, newname);
				int nameid = Convert::ToInt32(partname->Substring(8));
				get_newcontactname(contact_cache, newname, &nameid, "contact");			
				contact_cache[newcontact].identifier = nameid;
				contact_cache[newcontact].naming_id = nameid;			
				//this->Text = Convert::ToString(camera_cache[newcam].identifier);
				strcpy(contact_cache[newcontact].number, newname);			
				clear_contact_list();
				set_contact_list();				 			 
				file_loaded = 1;
				disaster_recovery_set();
			 }

			 if (partname->Contains("exit"))
			 {
				//check if it already exists; if it does, skip it
				partname = partname->Replace("_", ".");				
				char temp[80];
				string_to_c(partname, temp);
				for (int k = 0; k < num_active_exits; k++)
				{
					if (strcmp(exit_cache[k].number, temp) == 0)
						return;
				}
			 
				if (num_active_exits >= 512)
				 return;

				pack_exits();	
				int newcam = num_active_exits;			
				num_active_exits++;
				char newname[80];
				string_to_c(partname, newname);
				int nameid = Convert::ToInt32(partname->Substring(5));	
				get_newexitname(newname, &nameid);						
				exit_cache[newcam].naming_id = nameid;
				strcpy(exit_cache[newcam].number, newname);			
				clear_exit_list();
				set_exit_list();			
				file_loaded = 1;
				disaster_recovery_set();
			}

			 if (partname->Contains("smoke"))
			 {
				//check if it already exists; if it does, skip it
				partname = partname->Replace("_", ".");				
				char temp[80];
				string_to_c(partname, temp);
				for (int k = 0; k < num_active_smoke; k++)
				{
					if (strcmp(smoke_cache[k].number, temp) == 0)
						return;
				}

				if (num_active_smoke >= 512)
				 return;

				pack_smoke();	
				int newmat = num_active_smoke;			
				num_active_smoke++;
				char newname[80];
				string_to_c(partname, newname);
				int nameid = Convert::ToInt32(partname->Substring(6));	
				get_newsmokename(newname, &nameid);
				strcpy(smoke_cache[newmat].number, newname);
				smoke_cache[newmat].naming_id = nameid;
				clear_smoke_list();
				set_smoke_list();
				file_loaded = 1;
				disaster_recovery_set();
			 }

			 if (partname->Contains("stationload"))
			 {				 
				//check if it already exists; if it does, skip it
				partname = partname->Replace("_", ".");				
				char temp[80];
				string_to_c(partname, temp);
				for (int k = 0; k < num_active_stations; k++)
				{
					if (strcmp(station_cache[k].number, temp) == 0)
						return;
				}
				
 				if (num_active_stations >= 512)
					return;

				pack_stations();	
				int newcam = num_active_stations;			
				num_active_stations++;
				char newname[80];
				string_to_c(partname, newname);
				int nameid = Convert::ToInt32(partname->Substring(12));	
				get_newstationname(newname, &nameid);				
				station_cache[newcam].naming_id = nameid;
				strcpy(station_cache[newcam].number, newname);			
				clear_station_list();
				set_station_list();
				file_loaded = 1;
				disaster_recovery_set();
			}

			 if (partname->Contains("fueltank"))
			 {				 
				 String^ tankname;
				 for (int k = 0; k < num_fueltank_strings; k++)
				 {
					 tankname = c_to_string(tank_name_strings[k]);
					 if (partname->Contains(tankname))
					 {
						//if the tank is in use, bail out
						if (tank_cache[k].inuse)
							return;
						
						pack_tanks();	
						tank_cache[k].inuse = 1;
						tank_cache[k].type = k;
						clear_tank_list();
						set_tank_list();
						file_loaded = 1;			
						disaster_recovery_set();
					 }
				 }
			 }
			 
			 if (partname->Contains("ballast"))
			 {				 
				int nameid = Convert::ToInt32(partname->Substring(8));	
				if (nameid > 5)
					return;
				if (nameid < 0)
					return;
				pack_ballast();	
				
				if (ballast_cache[nameid].inuse)
					return;

				ballast_cache[nameid].inuse = 1;
				ballast_cache[nameid].type = nameid;

				clear_ballast_list();
				set_ballast_list();
				file_loaded = 1;
				disaster_recovery_set();	
			 }
		 }

private: void import_from_x(String^ infile)
{
	if (!IO::File::Exists(infile))
	{
		String^ caption = "Could not open ";
		caption = System::String::Concat(caption, infile);
		caption = System::String::Concat(caption, " for import.");
		System::Windows::Forms::MessageBox::Show(caption, "Error importing .x file");
		return;
	}

	System::IO::StreamReader^ strm = gcnew System::IO::StreamReader(infile);
	ArrayList^ found_parts = gcnew ArrayList;

	while(1)
	{
		if (strm->Peek() < 0)
			break;

		String^ line = strm->ReadLine();
				
		for (int k = 0; k < allnames->Count; k++)
		{
			if (line->Contains(Convert::ToString(allnames[k])))
			{
				int begin = line->IndexOf("_");
				int end = line->IndexOf("(root");
				if ((begin == -1) || (end == -1))
					continue;
				if (line->Contains("gear"))
				{
					String^ s = line->Substring(begin+1, end-begin-2);
					found_parts->Add(s->Replace("gearc", "gear"));
				}
				else
				{
					found_parts->Add(line->Substring(begin+1, end-begin-2));
				}
			}
		}
	}

	strm->Close();
	found_parts->Sort();

	//now hand off each item to its correct list
	for (int k = 0; k < found_parts->Count; k++)
	{
		assign_to_category(Convert::ToString(found_parts[k]));
	}

	/*
	for (int k = 0; k < found_parts->Count; k++)
	{
		String^ s = Convert::ToString(found_parts[k]);
		s = String::Concat(s, "A");
		alert(s);
	}
	*/

}
private: void assign_material(String^ matname)
	{
		 if (num_active_materials >= 512)
			 return;

		char newname[80];
		string_to_c(Convert::ToString(matname), newname);

		//check if it exists
		for (int k = 0; k < num_active_materials; k++)
		{
			if (stricmp(material_cache[k].identifier, newname) == 0)
				return;
		}

		pack_materials();	
		int newmat = num_active_materials;			
		num_active_materials++;		
		int nameid = newmat;		
		strcpy(material_cache[newmat].identifier, newname);
		material_cache[newmat].naming_id = nameid;
		clear_material_list();
		set_material_list();
		file_loaded = 1;	
		disaster_recovery_set();
	}

private: void material_import_from_x(String^ infile)
{
	if (!IO::File::Exists(infile))
	{
		String^ caption = "Could not open ";
		caption = System::String::Concat(caption, infile);
		caption = System::String::Concat(caption, " for import.");
		System::Windows::Forms::MessageBox::Show(caption, "Error importing .x file");
		return;
	}

	System::IO::StreamReader^ strm = gcnew System::IO::StreamReader(infile);
	ArrayList^ found_materials = gcnew ArrayList;
	String^ to_trim = "\t \";";
	while(1)
	{
		if (strm->Peek() < 0)
			break;

		String^ line = strm->ReadLine();
				
		if (line->Contains("\tTextureFilename"))
		{
			String^ line2 = strm->ReadLine();
			//trim the line
			String^ clean = line2->Trim(to_trim->ToCharArray());
			if (!found_materials->Contains(clean))
				found_materials->Add(clean);
		}
		
		
	}

	strm->Close();
	found_materials->Sort();

	//now hand off each item to its correct list
	for (int k = 0; k < found_materials->Count; k++)
	{
		//alert(Convert::ToString(found_materials[k]));
		assign_material(Convert::ToString(found_materials[k]));
	}		
}

private: System::Void importPartsFromXFileToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
		 }
private: System::Void referencePartsToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
			
			openFileDialog1->AddExtension = false;
			openFileDialog1->Filter = "X files|*.x|All files|*.*";
			openFileDialog1->ReadOnlyChecked = false;
			openFileDialog1->CheckFileExists = true;	
			openFileDialog1->Title = "Select an X file to import/merge parts from";	
			openFileDialog1->FileName = open_path;
					
			if ( openFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK )							     
			{
				//this->saveToolStripMenuItem->Enabled = true;				
				open_path = openFileDialog1->FileName;
				import_from_x(open_path);	
//				this->project_summary.ShowDialog();
				update_status_strip_text();
			}
		 }


private: System::Void materialsToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
			openFileDialog1->AddExtension = false;
			openFileDialog1->Filter = "X files|*.x|All files|*.*";
			openFileDialog1->ReadOnlyChecked = false;
			openFileDialog1->CheckFileExists = true;	
			openFileDialog1->Title = "Select an X file to import/merge materials from";	
			openFileDialog1->FileName = open_path;
					
			if ( openFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK )							     
			{
				//this->saveToolStripMenuItem->Enabled = true;				
				open_path = openFileDialog1->FileName;
				material_import_from_x(open_path);	
				//this->project_summary.ShowDialog();
				update_status_strip_text();
			}
		 }
private: System::Void editToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
			 this->do_edit_material();
		 }
private: System::Void removeToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
			 this->do_remove_material();
		 }
private: System::Void newMaterialToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
			 this->do_add_material();
		 }
private: System::Void toolStripMenuItem1_Click(System::Object^  sender, System::EventArgs^  e) {
			 this->do_edit_camera();
		 }
private: System::Void toolStripMenuItem2_Click(System::Object^  sender, System::EventArgs^  e) {
			 this->do_remove_camera();
		 }
private: System::Void toolStripMenuItem3_Click(System::Object^  sender, System::EventArgs^  e) {
			 this->do_add_camera();
		 }
private: System::Void toolStripMenuItem4_Click(System::Object^  sender, System::EventArgs^  e) {
			 this->do_edit_vccamera();
		 }
private: System::Void toolStripMenuItem5_Click(System::Object^  sender, System::EventArgs^  e) {
			 this->do_remove_vccamera();
		 }
private: System::Void toolStripMenuItem6_Click(System::Object^  sender, System::EventArgs^  e) {
			 this->do_add_vccamera();
		 }
private: System::Void toolStripMenuItem7_Click(System::Object^  sender, System::EventArgs^  e) {
			 this->do_edit_gear();
		 }
private: System::Void toolStripMenuItem8_Click(System::Object^  sender, System::EventArgs^  e) {
			 this->do_remove_gear();
		 }
private: System::Void toolStripMenuItem9_Click(System::Object^  sender, System::EventArgs^  e) {
			 this->do_add_gear();
		 }
private: System::Void toolStripMenuItem10_Click(System::Object^  sender, System::EventArgs^  e) {
			 this->do_edit_contact();
		 }
private: System::Void toolStripMenuItem11_Click(System::Object^  sender, System::EventArgs^  e) {
			 this->do_remove_contact();
		 }
private: System::Void toolStripMenuItem12_Click(System::Object^  sender, System::EventArgs^  e) {
			 this->do_add_contact();
		 }
private: System::Void toolStripMenuItem13_Click(System::Object^  sender, System::EventArgs^  e) {
			 this->do_edit_tank();
		 }
private: System::Void toolStripMenuItem14_Click(System::Object^  sender, System::EventArgs^  e) {
			 this->do_remove_tank();
		 }
private: System::Void toolStripMenuItem15_Click(System::Object^  sender, System::EventArgs^  e) {
			 this->do_add_tank();
		 }
private: System::Void toolStripMenuItem16_Click(System::Object^  sender, System::EventArgs^  e) {
			 this->do_edit_station();
		 }
private: System::Void toolStripMenuItem17_Click(System::Object^  sender, System::EventArgs^  e) {
			 this->do_remove_station();
		 }
private: System::Void toolStripMenuItem18_Click(System::Object^  sender, System::EventArgs^  e) {
			 this->do_add_station();
		 }
private: System::Void toolStripMenuItem19_Click(System::Object^  sender, System::EventArgs^  e) {
			 this->do_edit_exit();
		 }
private: System::Void toolStripMenuItem20_Click(System::Object^  sender, System::EventArgs^  e) {
			 this->do_remove_exit();
		 }
private: System::Void toolStripMenuItem21_Click(System::Object^  sender, System::EventArgs^  e) {
			 this->do_add_exit();
		 }
private: System::Void toolStripMenuItem22_Click(System::Object^  sender, System::EventArgs^  e) {
			 this->do_edit_smoke();
		 }
private: System::Void toolStripMenuItem23_Click(System::Object^  sender, System::EventArgs^  e) {
			 this->do_remove_smoke();
		 }
private: System::Void toolStripMenuItem24_Click(System::Object^  sender, System::EventArgs^  e) {
			 this->do_add_smoke();
		 }
private: System::Void toolStripMenuItem25_Click(System::Object^  sender, System::EventArgs^  e) {
			 this->do_edit_ballast();
		 }
private: System::Void toolStripMenuItem26_Click(System::Object^  sender, System::EventArgs^  e) {
			 this->do_remove_ballast();
		 }
private: System::Void toolStripMenuItem27_Click(System::Object^  sender, System::EventArgs^  e) {
			 this->do_add_ballast();
		 }
private: System::Void buttonSetDiffuse_Click(System::Object^  sender, System::EventArgs^  e) {
			 if (this->buttonSetDiffuse->BackColor == Color::Transparent)
				 this->colorDialog1->Color = Color::Silver;
			 else
				 this->colorDialog1->Color = this->buttonSetDiffuse->BackColor;

			 if (this->colorDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK)
			 {
				 this->buttonSetDiffuse->BackColor = this->colorDialog1->Color;
				 this->buttonSetDiffuse->Text = "";
				 if (String::IsNullOrEmpty(this->textDiffuseAlpha->Text))
					 this->textDiffuseAlpha->Text = "1.0";
			 }
		 }
private: System::Void button79_Click(System::Object^  sender, System::EventArgs^  e) {
			 if (this->buttonSetSpecular->BackColor == Color::Transparent)
				 this->colorDialog1->Color = Color::LightGray;
			 else
				 this->colorDialog1->Color = this->buttonSetSpecular->BackColor;

			 if (this->colorDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK)
			 {
				 this->buttonSetSpecular->BackColor = this->colorDialog1->Color;
				 this->buttonSetSpecular->Text = "";
			 }
		 }
private: System::Void buttonKillDiffuse_Click(System::Object^  sender, System::EventArgs^  e) {
			 if (this->buttonSetDiffuse->BackColor == Color::Transparent)
				 return;

			 if (MessageBox::Show("Are you sure you want to delete\nthe diffuse fallback color?", "Delete the color?", System::Windows::Forms::MessageBoxButtons::OKCancel) == System::Windows::Forms::DialogResult::OK)
			 {
				 this->buttonSetDiffuse->BackColor = Color::Transparent;
				 this->buttonSetDiffuse->Text = "(none)";
				 this->textDiffuseAlpha->Text = "";
			 }
		 }
private: System::Void buttonKillSpecular_Click(System::Object^  sender, System::EventArgs^  e) {
			 if (this->buttonSetSpecular->BackColor == Color::Transparent)
				 return;

			 if (MessageBox::Show("Are you sure you want to delete\nthe specular color?", "Delete the color?", System::Windows::Forms::MessageBoxButtons::OKCancel) == System::Windows::Forms::DialogResult::OK)
			 {
				 this->buttonSetSpecular->BackColor = Color::Transparent;
				 this->buttonSetSpecular->Text = "(none)";
			 }
		 }
private: System::Void listMaterials_MouseDoubleClick(System::Object^  sender, System::Windows::Forms::MouseEventArgs^  e) {
			do_edit_material();
		 }
private: System::Void listCameras_MouseDoubleClick(System::Object^  sender, System::Windows::Forms::MouseEventArgs^  e) {
			 do_edit_camera();
		 }

private: System::Void listVCCameras_MouseDoubleClick(System::Object^  sender, System::Windows::Forms::MouseEventArgs^  e) {
			 do_edit_vccamera();
		 }

private: System::Void listGears_MouseDoubleClick(System::Object^  sender, System::Windows::Forms::MouseEventArgs^  e) {
			 do_edit_gear();
		 }
private: System::Void listContact_MouseDoubleClick(System::Object^  sender, System::Windows::Forms::MouseEventArgs^  e) {
			 do_edit_contact();	
		 }
private: System::Void listFuel_MouseDoubleClick(System::Object^  sender, System::Windows::Forms::MouseEventArgs^  e) {
			 do_edit_tank();
		 }
private: System::Void listWeights_MouseDoubleClick(System::Object^  sender, System::Windows::Forms::MouseEventArgs^  e) {
			 do_edit_station();
		 }
private: System::Void tabControl1_MouseDoubleClick(System::Object^  sender, System::Windows::Forms::MouseEventArgs^  e) {			 
		 }
private: System::Void listSmoke_MouseDoubleClick(System::Object^  sender, System::Windows::Forms::MouseEventArgs^  e) {
			 do_edit_smoke();
		 }
private: System::Void listBallast_MouseDoubleClick(System::Object^  sender, System::Windows::Forms::MouseEventArgs^  e) {			 
			do_edit_ballast();
		 }
private: System::Void listExits_MouseDoubleClick(System::Object^  sender, System::Windows::Forms::MouseEventArgs^  e) {
			 do_edit_exit();
		 }

private: String^ status_strip_text;
private: void update_status_strip_text()
		 {
			 status_strip_text = "Project stats: ";
			 int some_content = 0;

				if (num_active_materials)
				{
					some_content = 1;
					status_strip_text += "Mats: " + num_active_materials + "; ";					
				}
				
				if (num_active_cameras)
				{
					some_content = 1;
					status_strip_text += "Ext Cams: " + num_active_cameras + "; ";					
				}

				if (num_active_vccameras)
				{
					some_content = 1;
					status_strip_text += "VC Cams: " + num_active_vccameras + "; ";					
				}
				
				if (num_active_gears)
				{
					some_content = 1;
					status_strip_text += "Ldg Gears: " + num_active_gears + "; ";
				}

				if (num_active_contacts)
				{
					some_content = 1;
					status_strip_text += "Contact pts: " + num_active_contacts + "; ";
				}
				
				if (num_active_tanks)
				{
					some_content = 1;
					status_strip_text += "Tanks: " + num_active_tanks + "; ";
				}
				
				if (num_active_stations)
				{
					some_content = 1;
					status_strip_text += "Wgt Stations: " + num_active_stations + "; ";
				}

				if (num_active_exits)
				{
					some_content = 1;
					status_strip_text += "Exits: " + num_active_exits + "; ";
				}

				if (num_active_smoke)
				{
					some_content = 1;
					status_strip_text += "Smk Emttrs: " + num_active_smoke + "; ";
				}

				if (num_active_ballast)
				{
					some_content = 1;
					status_strip_text += "Ballast: " + num_active_ballast + "; ";
				}

				if (uses_global_tweaks)
				{
					some_content = 1;
					status_strip_text += "Globals tweaks set; ";
				}

				if (uses_globalcontact)
				{
					some_content = 1;
					status_strip_text += "Global contact pt info set; ";
				}

				if (!some_content)
				{
					status_strip_text = "No tweaks have been defined yet.";
				}

				this->statusStrip1->Items[0]->Text = status_strip_text;
		 }
private: System::Void timerStatusUpdater_Tick(System::Object^  sender, System::EventArgs^  e) {
			 update_status_strip_text();
		 }
private: System::Void checkZTestAlpha_CheckedChanged(System::Object^  sender, System::EventArgs^  e) {
			 if (this->checkZTestAlpha->Checked)
			 {
				 this->textAlphaTestValue->Enabled = true;
			 }
			 else
			 {
				 this->textAlphaTestValue->Enabled = false;
			 }
		 }
private: System::Void checkFinalAlphaWrite_CheckedChanged(System::Object^  sender, System::EventArgs^  e) {
			 if (this->checkFinalAlphaWrite->Checked)
			 {
				 this->textFinalAlphaWriteValue->Enabled = true;
			 }
			 else
			 {
				 this->textFinalAlphaWriteValue->Enabled = false;
			 }
		 }
private: System::Void button79_Click_1(System::Object^  sender, System::EventArgs^  e) {
			 clone_material();
		 }
private: System::Void cloneToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
			 clone_material();
		 }
};
}


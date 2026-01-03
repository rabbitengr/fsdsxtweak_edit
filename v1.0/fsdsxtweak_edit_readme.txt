FSDSxTweak Edit v1.0
(c)2008 Dave Nunez (dave.nunez.za@gmail.com)

------------------------------------------------------------------------------
VERY IMPORTANT
This program requires you to have the following two free Microsoft components installed:

1. Microsoft Visual C++ 2008 Redistributable Package (1.7 MB), which you can download from here:
http://www.microsoft.com/downloads/details.aspx?familyid=9B2DA534-3E03-4391-8A4D-074B9F2BC1BF&displaylang=en 


2. Microsoft .NET Framework 3.5 (2.8 MB), which you can download here:
http://www.microsoft.com/downloads/details.aspx?FamilyID=333325FD-AE52-4E35-B531-508D977D32A6&displaylang=en


3. This application works best with the other FSDSxTweak Tools - FSDSxTweak and FSDSxTweak_Plugin. You can download them from the AVSIM file library.
------------------------------------------------------------------------------

This tool is an ADD-ON for FSDSXTweak (you can get that at the AVSIM.com library, search for it). Making complex material tweaks using FSDSxTweak config files can be problematic, due to having to look up all the keywords, and the occasional typo causing havoc. So this is a graphical editor for config files, allowing you to easily make and edit tweaks.

This program intergrates with FSDSxTweak_Plugin v1.3 or later.

This editor is completely compatible with you existing .cfg files - you should be able to open and save them as they are.

BUG REPORTS: This is a complex piece of code, with lots of nooks and crannies. I have tested it, but there are bound to bugs there comewhere. Please save often, and please send any REPLICABLE bugs to me by email, with a description of what you were trying to do, what you did, and what actually happened. 

INSTALLATION:

1. Make sure you have two packages from microsoft mentioned above installed.
2. Put all the files in this zip archive into any folder you like. If you are going to use this with FSDSxTweak_Plugin, make sure you have FSDSxTweak_Plugin version 1.3 or later, and fill in there the install location of this FSDSxTweak_Edit.

USING THE TOOL:

The interface consists of tab control with two tabs - model tweaks and material tweaks. 

MODEL TWEAKS TAB

Currently there is only one tweak in there - add dynamic shadow to the VC.

MATERIAL TWEAKS TAB

This is the one you will probably use the most. It is divided into a material list on the left, and the tweaking interface on the right. At first, the material list is active, while the material tweaks are inactive (they become active when you select to edit a tweak).

Creating a new tweak - click on the 'add a new material' button. A new entry will appear on the list called something like 'New Tweak_0'. You are then ready to edit your new tweak. The first edit you should make is to change the identifier from 'New Tweak_0' to the bitmap inside your model you will be tweaking.

Editing a tweak on the list - Click on that entry in the list to select it, and then click 'Edit'. The list will become inactive, and the tweaking interface will activate. You can now add tweaks to your heart's content . Note that you cannot sleect a new material to edit until you have clicked on 'OK' or 'Cancel'. PLEASE NOTE that leaving a textbox blank will remove that effect from the current material. In the case of drop-down selectors, there is always a '(none)' option which will do nothing to your material.

The 'Set transparent' and 'Set opaque' buttons in the 'Frame Buffer Blend' group simply set the source and destination functions to the default values for opaque and transparent materials. If you have forgotten in FSDS to tag a material as 'transparent' you can change this here.

Removing/Deleting a material - Click on the material in the list, and then click 'remove'. You will be prompted to confirm. There is no undo so be careful!


Apart from that, read the SDK and the FSDSxTweak docs to see what everything means. I have tried to use the interface to group things together meaningfully. If you have suggestions of how things can change, please email them to me or post them on the FFDS forum!

HISTORY:
v1.0 -	initial release

Legal:
This file is freeware. It may not be distributed without permission in any form.  
Permission is granted to upload it to any site which allows free downloads. The  
software is provided as-is, and the author does not accept any liability with  
regards to its use.

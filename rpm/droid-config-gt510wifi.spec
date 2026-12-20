# These and other macros are documented in ../droid-configs-device/droid-configs.inc
# Feel free to cleanup this file by removing comments, once you have memorised them ;)

%define device gt510wifi
%define vendor samsung

%define vendor_pretty Samsung
%define device_pretty Galaxy Tab A 9.7 (2015)

# Community HW adaptations need this
%define community_adaptation 1

# memeline HW adaptations need this
%define native_build 1
%define disable_tools 1

# Pixel ratio 1.0 was originally jolla phone with 245ppi, and the devices
# should roughly have their ppi compared to that. Large displays can use
# bigger ratio if seen fit. Values are with 0.25 increments.
%define pixel_ratio 0.75

%include droid-configs-device/droid-configs.inc
%include patterns/patterns-sailfish-device-adaptation-gt510wifi.inc
%include patterns/patterns-sailfish-device-configuration-gt510wifi.inc

# IMPORTANT if you want to comment out any macros in your .spec, delete the %
# sign, otherwise they will remain defined! E.g.:
#define some_macro "I'll not be defined because I don't have % in front"


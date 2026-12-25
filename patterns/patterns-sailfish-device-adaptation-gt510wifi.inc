%package -n patterns-sailfish-device-adaptation-gt510wifi
Summary: Jolla HW Adaptation gt510wifi
Requires: droid-config-gt510wifi-sailfish
Requires: droid-config-gt510wifi-pulseaudio-settings
Requires: droid-config-gt510wifi-policy-settings
Requires: droid-config-gt510wifi-preinit-plugin
Requires: droid-config-gt510wifi-flashing
Requires: droid-config-gt510wifi-bluez5
Requires: droid-hal-version-gt510wifi
Requires: droid-hal-gt510wifi-img-boot
Requires: droid-hal-gt510wifi-extlinux

# Native packages
Requires: droid-firmware-gt510wifi
Requires: droid-firmware-gt510wifi-wlan-nv

Requires: mesa-dri-drivers
Requires: mesa-libEGL
Requires: mesa-libGLESv2
Requires: mesa-libgbm
Requires: wayland-egl
Requires: qt5-plugin-platform-eglfs

Requires: qt5-feedback-haptics-ffmemless
Requires: pulseaudio-module-keepalive
Requires: alsa-ucm-conf

# Extras
Requires: jolla-settings-system-orientation
Requires: jolla-settings-system-sideloading
Requires: pulseaudio-module-keepalive
Provides: ofono-configs
Obsoletes: ofono-configs-mer
Obsoletes: ofono-configs-binder

# gt510wifi / msm8916 specific
Requires: gt510wifi-mainline-provides
Requires: msm-firmware-loader
Requires: alsa-ucm-conf-msm8916
Requires: qrtr
Requires: rmtfs


# Vibra
Requires: libngf-qt5-qtfeedback

# Needed for /dev/touchscreen symlink
Requires: qt5-plugin-generic-evdev

# The -dummy-af is needed for newer devices that run the main
# audiosystem-passthrough in qti mode (e.g. >=Android 9 Qualcomm),
# to fix non-responding Camera app and/or voice during a phone call:
#Requires: audiosystem-passthrough-dummy-af

# for audio recording to work:
Requires: qt5-qtmultimedia-plugin-mediaservice-gstmediacapture

# These need to be per-device due to differing backends (fbdev, eglfs, hwc, ..?)
Requires: qt5-qtwayland-wayland_egl
Requires: qtscenegraph-adaptation

# For hybris devices with droidmedia, see HADK pdf for more information
Obsoletes: gmp-droid

# This is needed for notification LEDs
Requires: mce-plugin-libhybris

# USB mode controller
Requires: usb-moded

# hammerhead, grouper, and maguro use this in scripts, so include for all
Requires: rfkill

# enable device lock and allow to select untrusted software
Requires: jolla-devicelock-daemon-encsfa

# Enable home encryption
#Requires: sailfish-device-encryption

# For FM radio on some QCOM devices
#Requires: qt5-qtmultimedia-plugin-mediaservice-irisradio
#Requires: jolla-mediaplayer-radio

# NFC support
# 1. binder plugin requires Android 8 or a newer base
# 2. pn54x plugin talks directly to pn54x driver
# These plugins are mutually exclusive, you need to pick one:
#Requires: nfcd-binder-plugin
#Requires: nfcd-pn54x-plugin

%description -n patterns-sailfish-device-adaptation-gt510wifi
Pattern with packages for gt510wifi HW Adaptation

%files -n patterns-sailfish-device-adaptation-gt510wifi

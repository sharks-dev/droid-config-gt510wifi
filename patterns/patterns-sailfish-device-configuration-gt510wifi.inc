%package -n patterns-sailfish-device-configuration-gt510wifi
Summary: Jolla Configuration gt510wifi
Requires: patterns-sailfish-device-configuration-common-gt510wifi
Requires: patterns-sailfish-device-adaptation-gt510wifi

# For devices with cellular modem. Those without one, please comment out:
# Requires: patterns-sailfish-cellular-apps

# Early stages of porting benefit from these:
Requires: patterns-sailfish-device-tools

Requires: sailfish-content-graphics-z%{icon_res}

# For multi-SIM devices
#Requires: jolla-settings-networking-multisim

# For devices which support NFC
#Requires: jolla-settings-system-nfc
#Requires: nfcd-dbuslog-plugin
#Requires: nfcd-mce-plugin

# Introduced starting Sailfish OS 2.0.4.x:
# 3rd party accounts like Twitter, VK, cloud services, etc
Requires: jolla-settings-accounts-extensions-3rd-party-all

# Introduced starting Sailfish OS 2.1.1.26
# Required for Jolla Store Access
Requires: patterns-sailfish-consumer-generic

# For Mozilla location services (online)
Requires: geoclue-provider-mlsdb

# Devices with 2G or more memory should also include this booster
# to improve camera startup times and the like
#Requires: mapplauncherd-booster-silica-qt5-media

## VerdandiTeam stuff
Recommends: verdandiupdater-sfos
Recommends: verdanditeam-branding

# Remove busybox
Requires: gnu-bash
Requires: gnu-coreutils
Requires: gnu-diffutils
Requires: gnu-findutils
Requires: gnu-grep
Requires: gnu-gzip
Requires: gnu-sed
Requires: gnu-tar
Requires: gnu-which
Obsoletes: busybox-symlinks-bash
Obsoletes: busybox-symlinks-coreutils
Obsoletes: busybox-symlinks-diffutils
Obsoletes: busybox-symlinks-findutils
Obsoletes: busybox-symlinks-grep
Obsoletes: busybox-symlinks-gzip
Obsoletes: busybox-symlinks-sed
Obsoletes: busybox-symlinks-tar
Obsoletes: busybox-symlinks-which

%description -n patterns-sailfish-device-configuration-gt510wifi
Pattern with packages for gt510wifi configurations

%files -n patterns-sailfish-device-configuration-gt510wifi

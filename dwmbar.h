/* Defaults, override per machine in hosts/<hostname>.h */
#ifndef LPAD
#define LPAD " "
#endif
#ifndef RPAD
#define RPAD " "
#endif
#ifndef PACMAN_UPDATES_FILE
#define PACMAN_UPDATES_FILE "$HOME/.cache/pacman_updates"
#endif
#ifndef DROPBOX_CMD
#define DROPBOX_CMD "dropbox-cli"
#endif
#ifndef ETHERNET_DEVICE
#define ETHERNET_DEVICE "eth0"
#endif
#ifndef ETHERNET_STRING
#define ETHERNET_STRING "connected"
#endif
#ifndef WIRELESS_DEVICE
#define WIRELESS_DEVICE "wlan0"
#endif
#ifndef OFFLINE_STRING
#define OFFLINE_STRING "offline"
#endif
#ifndef BATTERY_NOW
#define BATTERY_NOW "/sys/class/power_supply/BAT0/energy_now"
#endif
#ifndef BATTERY_FULL
#define BATTERY_FULL "/sys/class/power_supply/BAT0/energy_full"
#endif
#ifndef BATTERY_NOW2
#define BATTERY_NOW2 "/sys/class/power_supply/BAT1/energy_now"
#endif
#ifndef BATTERY_FULL2
#define BATTERY_FULL2 "/sys/class/power_supply/BAT1/energy_full"
#endif
#ifndef FAN_PATH
#define FAN_PATH "/sys/devices/platform/applesmc.768/"
#endif
#ifndef ENABLE_BATTERY
#define ENABLE_BATTERY 1
#endif
#ifndef ENABLE_WIRELESS
#define ENABLE_WIRELESS 1
#endif
#ifndef ENABLE_FAN
#define ENABLE_FAN 0
#endif
#ifndef ENABLE_DROPBOX
#define ENABLE_DROPBOX 0
#endif
#ifndef ENABLE_MULTI_BATT
#define ENABLE_MULTI_BATT 1
#endif

#include "m2c.h"
#include "ov122_state.h"

extern void Wifi_DrawSubScreenLinkOnly(void);
extern void Wifi_DrawListSubScreenB(void);
extern void Wifi_DrawProfileSubScreen(void);
extern void Wifi_DrawListSubScreen(void);
extern void Wifi_DrawRankingSubScreen(void);
extern WifiWork sWifiWork;

void Wifi_DrawSubScreenByMode(void) {
    switch (sWifiWork.screenMode) {
        case 1:
        case 2:
        case 4:
        case 0x20:
        case 0x40:
        case 0x80:
        case 0x100:
        case 0x200:
        case 0x8000:
        case 0x10000:
        case 0x40000:
        case 0x100000:
        case 0x200000:
        case 0x400000:
        case 0x800000:
        case 0x1000000:
        case 0x10000000:
        case 0x40000000:
            Wifi_DrawSubScreenLinkOnly();
            break;
        case 8:
        case 0x10:
            Wifi_DrawListSubScreenB();
            break;
        case 0x400:
        case 0x800:
        case 0x1000:
        case 0x4000:
        case 0x20000000:
            Wifi_DrawProfileSubScreen();
            break;
        case 0x2000000:
        case 0x4000000:
        case 0x8000000:
            if (sWifiWork.flag != 0) {
                Wifi_DrawSubScreenLinkOnly();
            } else {
                Wifi_DrawProfileSubScreen();
            }
            break;
        case 0x2000:
            Wifi_DrawListSubScreen();
            break;
        case 0x20000:
        case 0x80000:
            Wifi_DrawRankingSubScreen();
            break;
    }
}

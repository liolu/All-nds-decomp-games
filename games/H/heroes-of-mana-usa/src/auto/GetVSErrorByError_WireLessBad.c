/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
#include "ov121_state.h"

extern s32 gWirelessActive;
extern St_ov121_020f6d60 sWirelessWork;
extern void Wireless_ClosePopupDialog(void);
extern void Wireless_OpenPopupDialog(s32, s32);
extern s32 Wireless_UpdatePopupDialog(void);
extern s32 PM_GetLCDPower(void);
extern s32 PM_SetLCDPower(s32);
extern void Wireless_CloseScreen(s32);
extern void Wireless_OpenScreen(s32, s32);
extern s32 Wireless_UpdateLobbyInput(void);

void GetVSErrorByError_WireLessBad(void) {
    s32 r;
    if (gWirelessActive != 0) {
        if (sWirelessWork.popupActive != 0) {
            Wireless_ClosePopupDialog();
        }
        if (sWirelessWork.mode == 1) {
            Wireless_OpenPopupDialog(0, 0x6b);
            do {
                r = Wireless_UpdatePopupDialog();
            } while (r == 0 || r == 14);
            Wireless_ClosePopupDialog();
        } else {
            if (PM_GetLCDPower() == 0) {
                s32 one = 1;
                while (PM_SetLCDPower(one) != 1) {
                }
            }
            Wireless_CloseScreen(0x80000);
            Wireless_OpenScreen(0x80000, 0x40000000);
            do {
                r = Wireless_UpdateLobbyInput();
            } while (r == 0 || r == 14);
            Wireless_CloseScreen(0x80000);
        }
    }
}

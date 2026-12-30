/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

extern s32 PM_GetLCDPower();
extern s32 PM_SetLCDPower(s32);
extern void Sys_LoadOverlayByIndex(s32);
extern void Sys_UnloadOverlayByIndex(s32);
extern void Event_Run();
extern void Wireless_Shutdown();
extern s32 Wireless_UpdateLobbyInput();
extern void Wireless_OpenScreen(s32, s32);
extern void Wireless_CloseScreen(s32);
extern void Wireless_OpenPopupDialog(s32, s32);
extern void Wireless_ClosePopupDialog();
extern s32 Wireless_UpdatePopupDialog();
extern s32 data_ov000_0204d460;

typedef struct D {
    u8 p[0xa40];
    s32 f_a40;
    u32 f_a44;
    u32 f_a48;
} D;
extern D data_ov121_020f1b60;

void GetVSErrorByError_Link(void) {
    s32 r;
    if (data_ov000_0204d460 == 0) {
        Sys_LoadOverlayByIndex(0x10);
        Event_Run();
        Wireless_OpenScreen(0x80000, 0x40000000);
        do {
            r = Wireless_UpdateLobbyInput();
        } while (r == 0 || r == 0xE);
        Wireless_CloseScreen(0x80000);
        Wireless_Shutdown();
        Sys_UnloadOverlayByIndex(0x10);
    } else {
        if ((data_ov121_020f1b60.f_a48 >> 31) != 0) {
            Wireless_ClosePopupDialog();
        }
        if (data_ov121_020f1b60.f_a40 == 1) {
            Wireless_OpenPopupDialog(0, 0x6B);
            do {
                r = Wireless_UpdatePopupDialog();
            } while (r == 0 || r == 0xE);
            Wireless_ClosePopupDialog();
        } else {
            if (PM_GetLCDPower() == 0) {
                do {
                } while (PM_SetLCDPower(1) != 1);
            }
            Wireless_CloseScreen(0x80000);
            Wireless_OpenScreen(0x80000, 0x40000000);
            do {
                r = Wireless_UpdateLobbyInput();
            } while (r == 0 || r == 0xE);
            Wireless_CloseScreen(0x80000);
        }
    }
}

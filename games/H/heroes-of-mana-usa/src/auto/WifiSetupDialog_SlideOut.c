#include "m2c.h"
void WifiSetupDialog_SetY(s32);
void WifiSetupOam_GetPosition(s32, s32, s32 *, s32 *);
void WifiSetupTask_SetFunc(void *, void *);
extern u8 *data_ov123_020e46c4;
extern u8 WifiSetupDialog_FreeTask;
extern u8 WifiSetupDialog_FadeOutTask;
void WifiSetupDialog_SlideOut(void *arg0) {
    s32 sp4;
    s32 sp0;
    WifiSetupOam_GetPosition(*(s32 *) data_ov123_020e46c4, 0, &sp0, &sp4);
    sp4 += 0xC;
    WifiSetupDialog_SetY(sp4);
    if (sp4 < 0xC0) {
        return;
    }
    if (*(u8 *) (data_ov123_020e46c4 + 0x1E) != 0) {
        WifiSetupTask_SetFunc(arg0, &WifiSetupDialog_FadeOutTask);
        return;
    }
    WifiSetupTask_SetFunc(arg0, &WifiSetupDialog_FreeTask);
}

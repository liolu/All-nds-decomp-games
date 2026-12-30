#include "m2c.h"

void WifiSetupOam_GetPosition(s32, s32, s32 *, s32 *);
void WifiSetupKeyboard_SetRowY(u8, s32, s32);
void WifiSetupKeyboard_UpdateCursor(void);
void WifiSetupTask_SetFunc(s32, void *);
extern u8 *data_ov123_020e459c;
extern u8 data_ov123_020d7a48[];
extern u8 WifiSetupKeyboard_InputTask[];

void WifiSetupKeyboard_SlideInButtonsTask(s32 arg0) {
    s32 sp4;
    s32 sp0;

    WifiSetupOam_GetPosition(*(s32 *) (data_ov123_020e459c + 0xFC), 0, &sp0, &sp4);
    sp4 = sp4 - 0xC;
    if (sp4 > (s32) * (u16 *) (data_ov123_020d7a48 + 2)) {
        WifiSetupKeyboard_SetRowY(data_ov123_020e459c[0x11D], 4, sp4);
        return;
    }
    WifiSetupKeyboard_SetRowY(data_ov123_020e459c[0x11D], 4, *(u16 *) (data_ov123_020d7a48 + 2));
    WifiSetupKeyboard_UpdateCursor();
    WifiSetupTask_SetFunc(arg0, WifiSetupKeyboard_InputTask);
}

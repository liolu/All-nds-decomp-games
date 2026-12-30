#include "m2c.h"

extern void *data_ov123_020e4548;
extern M2C_UNK WifiSetupButtonBar_DestroyTask;

void WifiSetupButtonBar_SetY(s32);
void WifiSetupOam_GetPosition(void *, s32, void *, s32 *);
void WifiSetupTask_SetFunc(void *, s32);

void WifiSetupButtonBar_SlideOutTask(void *arg0) {
    s32 sp4;
    u8 sp0[4];
    s32 temp_r0;

    WifiSetupOam_GetPosition(*(void **) ((u8 *) data_ov123_020e4548 + 8), 0, sp0, &sp4);
    temp_r0 = sp4 + 4;
    sp4     = temp_r0;
    WifiSetupButtonBar_SetY(temp_r0);
    if (sp4 < 0xC0) {
        return;
    }
    WifiSetupTask_SetFunc(arg0, (s32) &WifiSetupButtonBar_DestroyTask);
}

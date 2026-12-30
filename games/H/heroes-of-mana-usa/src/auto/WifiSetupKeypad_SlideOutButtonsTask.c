#include "m2c.h"
#include "ov123_state.h"
s32 *WifiSetupOamBlock_GetOam(void *, s32);
void WifiSetupKeypad_SetRowY(s32, s32);
void WifiSetupTask_SetFunc(void *, void *);
void WifiSetupKeypad_SlideOutRow3Task(void);
void WifiSetupKeypad_SlideOutButtonsTask(void *task) {
    volatile u32 y;
    volatile u32 x;
    volatile u32 *p = (volatile u32 *) WifiSetupOamBlock_GetOam(sKeypad->unk_40_ptr, 0);
    u32 v;
    x = (*p & 0x1ff0000) >> 16;
    v = *p & 0xff;
    y = v;
    y = v + 0xc;
    WifiSetupKeypad_SetRowY(4, v + 0xc);
    if ((s32) y >= 0xc0) {
        WifiSetupTask_SetFunc(task, WifiSetupKeypad_SlideOutRow3Task);
    }
}

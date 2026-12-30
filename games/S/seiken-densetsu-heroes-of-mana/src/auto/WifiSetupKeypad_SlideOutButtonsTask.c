#include "m2c.h"
s32 *WifiSetupOamBlock_GetOam(void *, s32);
void WifiSetupKeypad_SetRowY(s32, s32);
void WifiSetupTask_SetFunc(void *, void *);
void WifiSetupKeypad_SlideOutRow3Task(void);
typedef struct {
    u8 pad[0x40];
    void *q;
} Y;
extern Y *data_ov123_020dfa80;
void WifiSetupKeypad_SlideOutButtonsTask(void *arg) {
    volatile u32 sp4;
    volatile u32 sp0;
    volatile u32 *p = (volatile u32 *) WifiSetupOamBlock_GetOam(data_ov123_020dfa80->q, 0);
    u32 v;
    sp0 = (*p & 0x1ff0000) >> 16;
    v   = *p & 0xff;
    sp4 = v;
    sp4 = v + 0xc;
    WifiSetupKeypad_SetRowY(4, v + 0xc);
    if ((s32) sp4 >= 0xc0) {
        WifiSetupTask_SetFunc(arg, WifiSetupKeypad_SlideOutRow3Task);
    }
}

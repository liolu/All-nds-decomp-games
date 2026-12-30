/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u8 *data_ov123_020e459c;
extern u8 data_ov123_020d7a70[];
extern void WifiSetupKeyboard_SetRowY(s32, s32, s32);
extern void WifiSetupTask_SetFunc(void *, void *);
extern void WifiSetupKeyboard_SlideInButtonsTask(void);

void WifiSetupKeyboard_SlideInRow3Task(void *arg0) {
    u8 *g;
    volatile u32 *p;
    volatile u32 loc[2];
    u32 w;
    s32 h;
    s32 d;

    g      = data_ov123_020e459c;
    p      = *(volatile u32 **) (g + 0xC0);
    loc[0] = (*p & 0x1FF0000) >> 16;
    w      = *p & 0xFF;
    loc[1] = w;
    h      = *(u16 *) (data_ov123_020d7a70 + 0x92);
    d      = (s32) w - 0xC;
    loc[1] = d;
    if (d > h) {
        WifiSetupKeyboard_SetRowY(g[0x11D], 3, d);
        return;
    }
    WifiSetupKeyboard_SetRowY(g[0x11D], 3, h);
    g = data_ov123_020e459c;
    WifiSetupKeyboard_SetRowY(g[0x11D], 4, 0xC0);
    WifiSetupTask_SetFunc(arg0, WifiSetupKeyboard_SlideInButtonsTask);
}

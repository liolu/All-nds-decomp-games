/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct B {
    u32 lo : 8;
    u32 mid : 8;
    u32 hi : 9;
    u32 rest : 7;
} B;
typedef struct O {
    u8 pad[0x90];
    B *bits;
    u8 pad2[0x11d - 0x94];
    u8 idx;
} O;
void WifiSetupKeyboard_SetRowY(u8, s32, s32);
void WifiSetupTask_SetFunc(s32, void (*)(void));
void WifiSetupKeyboard_SlideInRow3Task(void);
extern O *data_ov123_020e459c;
extern u8 data_ov123_020d7a70[];
void WifiSetupKeyboard_SlideInRow2Task(s32 arg) {
    volatile s32 v[2];
    s32 lim;
    s32 t;
    v[0] = (*(volatile u32 *) data_ov123_020e459c->bits & 0x1ff0000) >> 16;
    lim  = *(u16 *) (data_ov123_020d7a70 + 0x62);
    t    = *(volatile u32 *) data_ov123_020e459c->bits & 0xff;
    v[1] = t;
    t    = t - 12;
    v[1] = t;
    if (t > lim) {
        WifiSetupKeyboard_SetRowY(data_ov123_020e459c->idx, 2, t);
        return;
    }
    WifiSetupKeyboard_SetRowY(data_ov123_020e459c->idx, 2, lim);
    WifiSetupKeyboard_SetRowY(data_ov123_020e459c->idx, 3, 0xc0);
    WifiSetupTask_SetFunc(arg, WifiSetupKeyboard_SlideInRow3Task);
}

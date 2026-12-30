/* compiler: 1.2/sp3 */
#include "m2c.h"
void WifiSetupKeyboard_SetRowY(u8, s32, s32);
void WifiSetupTask_SetFunc(void *, void *);
void WifiSetupKeyboard_SlideOutRow2Task(void);
typedef struct {
    u8 pad[0xc0];
    u32 *p;
} Y;
extern Y *data_ov123_020dfa7c;
void WifiSetupKeyboard_SlideOutRow3Task(void *arg) {
    volatile u32 sp0;
    volatile u32 sp4;
    volatile u32 *p = data_ov123_020dfa7c->p;
    u32 v;
    sp0 = (*p & 0x1ff0000) >> 16;
    v   = *p & 0xff;
    sp4 = v;
    sp4 = v + 0xc;
    WifiSetupKeyboard_SetRowY(((u8 *) data_ov123_020dfa7c)[0x11d], 3, v + 0xc);
    if ((s32) sp4 >= 0xc0) {
        WifiSetupTask_SetFunc(arg, WifiSetupKeyboard_SlideOutRow2Task);
    }
}

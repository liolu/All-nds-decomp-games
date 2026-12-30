/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"
extern u8 WifiSetupKeyboard_SlideOutRow1Task[];
void WifiSetupKeyboard_SetRowY(u8, s32, s32);
void WifiSetupTask_SetFunc(void *, void *);
void WifiSetupKeyboard_SlideOutRow2Task(void *a) {
    volatile s32 x;
    volatile s32 y;
    s32 v;
    KeyboardWork *g = sKeyboard;
    volatile u32 *p = (u32 *) g->bits;
    x               = (*p & 0x1ff0000) >> 16;
    v               = *p & 0xff;
    y               = v;
    y               = v + 12;
    v += 12;
    WifiSetupKeyboard_SetRowY(g->page, 2, v);
    if (y < 0xc0) {
        return;
    }
    WifiSetupTask_SetFunc(a, WifiSetupKeyboard_SlideOutRow1Task);
}

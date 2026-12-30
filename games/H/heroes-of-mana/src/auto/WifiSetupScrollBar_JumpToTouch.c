/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"
extern u8 sScrollBarLengthTable[];
extern void DWCi_TPlGet(void *);
extern void WifiSetupScrollBar_SetThumbPos(s32);
void WifiSetupScrollBar_JumpToTouch(void) {
    u16 pos[2];
    ScrollBarWork *g;
    u32 w;
    s32 x;
    DWCi_TPlGet(pos);
    g = sScrollBar;
    w = sScrollBarLengthTable[g->type];
    x = pos[1] - g->y - (w >> 1);
    if (x < 0) {
        x = 0;
    } else {
        s32 m = g->max - w;
        if (x >= m) {
            x = m;
        }
    }
    WifiSetupScrollBar_SetThumbPos(x);
    sScrollBar->event = 3;
}

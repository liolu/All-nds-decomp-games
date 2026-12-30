/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    u8 p0[0x12];
    u16 off;
    u8 p1[5];
    u8 max;
    u8 p2;
    u8 idx;
    u8 p3;
    u8 st;
} G;
extern G *data_ov123_020dfb88;
extern u8 data_ov123_020d3b10[];
extern void DWCi_TPlGet(void *);
extern void WifiSetupScrollBar_SetThumbPos(s32);
void WifiSetupScrollBar_JumpToTouch(void) {
    u16 pos[2];
    G *g;
    u32 w;
    s32 x;
    DWCi_TPlGet(pos);
    g = data_ov123_020dfb88;
    w = data_ov123_020d3b10[g->idx];
    x = pos[1] - g->off - (w >> 1);
    if (x < 0) {
        x = 0;
    } else {
        s32 m = g->max - w;
        if (x >= m) {
            x = m;
        }
    }
    WifiSetupScrollBar_SetThumbPos(x);
    data_ov123_020dfb88->st = 3;
}

/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"
void WifiSetupOamBlock_SetPosition(s32, s32, u16, s32);
extern u8 sButtonBarCountTable[];
extern ButtonBarPos sButtonBarButtonPos[];
extern u8 sButtonBarButtonIdTable[][2];
void WifiSetupButtonBar_SetY(s32 x) {
    s32 n;
    s32 y;
    s32 i;
    n = sButtonBarCountTable[sButtonBar->barType];
    y = x + sButtonBarButtonPos[0].shownY - sButtonBarBasePos.shownY;
    WifiSetupOamBlock_SetPosition(sButtonBar->slot[2], -1, sButtonBarBasePos.x, x);
    for (i = 0; i < n; i++) {
        ButtonBarWork *g = sButtonBar;
        WifiSetupOamBlock_SetPosition(g->slot[i], -1, sButtonBarButtonPos[sButtonBarButtonIdTable[g->barType][i]].x, y);
    }
}

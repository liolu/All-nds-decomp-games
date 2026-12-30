#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupOamBlock_SetPosition(s32, s32, u16, s32);

void WifiSetupScrollBar_SetThumbPos(s8 thumbPos) {
    WifiSetupOamBlock_SetPosition(sScrollBar->thumbOam, -1, sScrollBar->x, thumbPos + sScrollBar->y);
    sScrollBar->thumbPos_s8 = thumbPos;
}

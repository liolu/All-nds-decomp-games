#include "m2c.h"
#include "ov111_state.h"
extern WorldMapMessageWindow sWorldMapMessageWindows[];
extern s32 data_ov111_020eca90[];
s32 MIi_CpuCopy16(s32, s32, s32);
s32 G2_GetBG1ScrPtr();
s32 G2S_GetBG1ScrPtr();
s32 WorldMap_ShowMessageFrame(s32 windowNo) {
    WorldMapMessageWindow *e = &sWorldMapMessageWindows[windowNo];
    if (e->frameShown != 0) {
        return 1;
    }
    if (e->noFrame == 0) {
        if (windowNo == 0) {
            MIi_CpuCopy16(data_ov111_020eca90[e->narrowWindow], G2_GetBG1ScrPtr(), 0x800);
        } else {
            MIi_CpuCopy16(data_ov111_020eca90[e->narrowWindow], G2S_GetBG1ScrPtr(), 0x800);
        }
    }
    e->frameShown = 1;
    return 1;
}

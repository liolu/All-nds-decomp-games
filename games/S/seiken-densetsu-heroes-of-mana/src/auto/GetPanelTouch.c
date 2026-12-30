/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void TP_GetCalibratedPoint(void *calibrated, void *raw);
void MIi_CpuCopy16(void *src, void *dst, s32 size);
void GetPanelTouch(void) {
    TP_GetCalibratedPoint(gLowLevelWork.lowLevel->touchPoint, gLowLevelWork.lowLevel);
    if (gLowLevelWork.lowLevel->touchValidity == 0) {
        MIi_CpuCopy16(gLowLevelWork.lowLevel->touchPoint, gLowLevelWork.lowLevel->savedTouch, 8);
        gLowLevelWork.lowLevel->touchChanged = gLowLevelWork.lowLevel->touchHeld ^ gLowLevelWork.lowLevel->touch;
        gLowLevelWork.lowLevel->touchHeld    = gLowLevelWork.lowLevel->touch;
    } else {
        gLowLevelWork.lowLevel->touchChanged = 0;
        gLowLevelWork.lowLevel->touchHeld    = 0;
    }
}

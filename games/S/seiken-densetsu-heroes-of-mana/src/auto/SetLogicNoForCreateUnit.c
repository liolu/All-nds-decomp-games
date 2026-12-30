/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void SetLogicNoForCreateUnit(s32 nationNo, s32 unitType, s32 extraLogic, s32 logicNo) {
    if (nationNo < 4 && unitType < 8) {
        gGameData->nations[nationNo].unitTypeSettings[unitType].logicNo    = (u16) logicNo;
        gGameData->nations[nationNo].unitTypeSettings[unitType].extraLogic = (u16) extraLogic;
    }
}

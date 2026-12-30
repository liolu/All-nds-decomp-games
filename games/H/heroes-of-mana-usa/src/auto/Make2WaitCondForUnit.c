/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void SetUD_ST_paras(void *, s32);

s32 Make2WaitCondForUnit(s32 nationNo, s32 unitType, s32 *unitNo) {
    s32 i;
    s32 found;
    UnitStatus *status;
    s32 result;

    found  = 0;
    status = gGameData->units;
    i      = 0;
    while (1) {
        if (status->used != 0 && nationNo == status->nation) {
            if (unitType == gGameData->unitParams[status->unitId].type && status->placeState == 2 &&
                status->unavailable == 1) {
                if (found == 1) {
                    result = 1;
                    break;
                }
                status->placeState      = 3;
                status->levelMaskOrWait = 0x12c;
                *unitNo                 = i;
                found                   = 1;
                if (gBattle->isMultiplayer != 0 && gBattle->isChild == 0) {
                    SetUD_ST_paras((u8 *) status + 4, 4);
                    SetUD_ST_paras((u8 *) status + 0x24, 4);
                }
            }
        }
        i++;
        status++;
        if (i >= 0x58) {
            result = 0;
            break;
        }
    }
    return result;
}

/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 Units_FindByTagId(s32);

void EquipSeirei(s32 tagId, s32 spiritNo) {
    s32 statusNo = Units_FindByTagId(tagId);
    UnitStatus *status, *status2;
    u32 unitId;
    u8 *skillRow;
    if (statusNo != -1) {
        if (spiritNo < 0) {
            gGameData->units[statusNo].spiritNo        = 0;
            gGameData->units[statusNo].specialAttackId = 0;
        } else {
            status                   = &gGameData->units[statusNo];
            unitId                   = status->unitId;
            status->spiritNo         = spiritNo + 1;
            status2                  = &gGameData->units[statusNo];
            skillRow                 = ((u8 *) gGameData->spiritSkills) + unitId * 8;
            status2->specialAttackId = skillRow[spiritNo + 8];
        }
    }
}

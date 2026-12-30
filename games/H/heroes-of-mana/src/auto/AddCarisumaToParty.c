/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void ChangeKuniNoForUnit(s32, u32);
s32 Units_FindByTagId(s32);
s32 Units_CreateUnit(s32, s32, u32);
s32 Kuni_AddUnitToRoster(void *, s32);

void AddCarisumaToParty(s32 unitId, s32 tagId) {
    s32 unitNo;
    s32 statusNo;
    UnitStatus *status;
    if (Units_FindByTagId(tagId) == -1) {
        unitNo = Units_CreateUnit(unitId, tagId, gBattle->myNation);
        if (unitNo != 0xFFFF) {
            if (Kuni_AddUnitToRoster(((u8 *) gGameData->nations) + gBattle->myNation * 0x2D0, unitNo) == -1) {
                return;
            }
        }
    } else {
        ChangeKuniNoForUnit(tagId, gBattle->myNation);
        statusNo = Units_FindByTagId(tagId);
        if (statusNo != -1) {
            status = &gGameData->units[statusNo];
            if (status->unitId != unitId) {
                status->unitId    = unitId;
                status->pictureNo = gGameData->unitParams[unitId].pictureNo;
                status->maxHp     = gGameData->unitParams[unitId].maxHp;
                if (status->hp > status->maxHp) {
                    status->hp = status->maxHp;
                }
                status->attackIds = gGameData->unitParams[unitId].attackIds;
            }
        }
    }
}

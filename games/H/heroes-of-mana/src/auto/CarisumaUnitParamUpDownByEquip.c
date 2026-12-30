/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

u32 Units_RecalcEquipStats(UnitStatus *, s32);

void CarisumaUnitParamUpDownByEquip(void) {
    s32 i;
    UnitStatus *status;

    i      = 0;
    status = gGameData->units;
    do {
        if (status->used && (gGameData->heroIdLimit > status->unitId || status->unitId == 0x3C)) {
            if (status->nation == gBattle->myNation) {
                Units_RecalcEquipStats(status, 1);
            }
        }
        i += 1;
        status++;
    } while (i < 0x58);
}

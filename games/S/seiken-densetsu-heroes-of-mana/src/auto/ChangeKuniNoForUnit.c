/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern s32 Units_FindByTagId(s32);
extern s32 Kuni_FindUnitSlot(s32, s32);
extern s32 Kuni_AddUnitToRoster(Nation *, s32);
extern Unit *Get_aONEOBJadrsByCharno(s32);

void ChangeKuniNoForUnit(s32 charNo, s32 nationNo) {
    s32 idx;
    UnitStatus *status;
    Unit *unit;
    if (nationNo >= 4) {
        return;
    }
    idx = Units_FindByTagId(charNo);
    if (idx == -1) {
        return;
    }
    status = &gGameData->units[idx];
    if (status->nation >= 4) {
        return;
    }
    status->nation = nationNo;
    if (Kuni_FindUnitSlot(nationNo, idx) == -1) {
        Kuni_AddUnitToRoster(&gGameData->nations[nationNo], idx);
    }
    unit = Get_aONEOBJadrsByCharno(charNo);
    if (unit == 0) {
        return;
    }
    unit->nation  = nationNo;
    unit->isEnemy = (nationNo & 1) ? 1 : 0;
    unit->isMine  = (gBattle->myNation == nationNo) ? 1 : 0;
}

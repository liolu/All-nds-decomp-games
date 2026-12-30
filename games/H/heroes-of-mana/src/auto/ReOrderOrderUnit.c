/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 CheckObjIsResource(s32);
Unit *GetShipAooSt(u32);
s32 GetUnitNoFromConsider(Unit *, void *);
void MIi_CpuCopy16(void *, void *, s32);
void changeOccasion(s32, void *, Unit *, s32, s32);
void objSetDistance(Unit *, u32, u32);

void ReOrderOrderUnit(Unit *unit) {
    MIi_CpuCopy16(&unit->orderType, &unit->considerType, 4);
    if (unit->status != NULL && unit->param != NULL && unit->param->type == 7) {
        if (unit->status->carriedResource != 0) {
            Unit *ship = GetShipAooSt(unit->nation);
            if (ship != NULL) {
                if (ship->anchorState == 2) {
                    objSetDistance(unit, ship->hookX, ship->hookY);
                }
            }
        } else {
            s32 targetNo = GetUnitNoFromConsider(unit, &unit->considerType);
            if (targetNo < 0 || CheckObjIsResource(targetNo) != 1 || gUnitStatusPtrs[targetNo].status->hp != 0) {
                changeOccasion(4, &unit->considerType, unit, 0, 0);
            }
        }
    } else {
        changeOccasion(4, &unit->considerType, unit, 0, 0);
    }
}

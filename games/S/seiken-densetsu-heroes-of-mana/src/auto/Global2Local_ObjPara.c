/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern void MIi_CpuClear16(s32, void *, s32);
extern void SetFirstUNITOnOff(Unit *);
extern void setOneAooByUD_ST(s8, s32);
extern void UnitConsiderContinue(s32);
void Global2Local_ObjPara(void) {
    Unit *unit;
    s32 savedFlags;
    s32 j;
    s32 k;
    s8 unitObjNo;
    UnitStatus *status;
    s32 i;
    MIi_CpuClear16(0, gUnits, 0x4620);
    i      = 0;
    status = gGameData->units;
    do {
        if (status->used && (unitObjNo = status->unitObjNo, (unitObjNo != -1))) {
            setOneAooByUD_ST(unitObjNo, i);
        }
        i += 1;
        status++;
    } while (i < 0x58);
    j = 0;
    do {
        UnitConsiderContinue(j);
        j += 1;
    } while (j < 0x42);
    unit           = gUnits;
    k              = 0;
    savedFlags     = gBattle->flags;
    gBattle->flags = savedFlags | 2;
    do {
        if (unit->active) {
            SetFirstUNITOnOff(unit);
        }
        k += 1;
        unit++;
    } while (k < 0x42);
    gBattle->flags = savedFlags;
}

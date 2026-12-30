/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
typedef struct FacilityFlags {
    u32 state : 4;
    u32 unk_4_0 : 28;
    u32 unk_4;
} FacilityFlags;
extern u8 gUnitTypeShisetuTable[];
extern u8 gUnitTypeClassTable[];
void OS_Terminate(void);

s32 GetCanMakeUnitType(Nation *nation, s32 *list) {
    s32 i;
    s32 j;
    s32 ok;
    s32 count;
    u32 altShip;
    s32 unitId;
    u8 *facility;
    u8 *unitClass;
    u8 *base;
    facility  = gUnitTypeShisetuTable;
    unitClass = gUnitTypeClassTable;
    list[0]   = 0;
    for (i = 0; i < 8; i++, facility++, unitClass++) {
        if (*facility == 9) {
            continue;
        }
        if (((FacilityFlags *) ((u8 *) nation + 0x21C))[*facility].state != 2) {
            continue;
        }
        ok = 0;
        if (nation->autoBuild == 1) {
            if (i == 7 || *unitClass == 5) {
                continue;
            }
            for (j = 0; j < 3; j++) {
                if (gGameData->unitParams[(gBattle->buildTables[nation->nationNo] + *unitClass * 6)[0x14 + j * 2]].trentCost <=
                    nation->trent) {
                    ok = 1;
                    break;
                }
            }
        } else {
            switch (i) {
                case 1:
                    altShip = nation->useAltShip;
                    count   = nation->levelFacility0;
                    unitId  = altShip == 0 ? 0x41 : 0x5D;
                    break;
                case 2:
                    altShip = nation->useAltShip;
                    count   = nation->levelFacility1;
                    unitId  = altShip == 0 ? 0x47 : 0x63;
                    break;
                case 3:
                    altShip = nation->useAltShip;
                    count   = nation->levelFacility2;
                    unitId  = altShip == 0 ? 0x4C : 0x68;
                    break;
                case 4:
                    altShip = nation->useAltShip;
                    count   = nation->levelFacility3;
                    unitId  = altShip == 0 ? 0x51 : 0x6D;
                    break;
                case 6:
                    altShip = nation->useAltShip;
                    count   = nation->levelFacility5;
                    unitId  = altShip == 0 ? 0x56 : 0x72;
                    break;
                case 7:
                    altShip = nation->useAltShip;
                    count   = nation->levelFacility7;
                    unitId  = altShip == 0 ? 0x3D : 0x59;
                    break;
                default:
                    continue;
            }
            for (j = 0; j < count; j++) {
                if ((&gGameData->unitParams[unitId])[j].trentCost <= nation->trent) {
                    ok = 1;
                    break;
                }
            }
        }
        if (ok == 1) {
            if (list[0] >= 0x10) {
                OS_Terminate();
            }
            list[list[0] + 1] = i;
            list[0]++;
        }
    }
    return list[0] != 0;
}

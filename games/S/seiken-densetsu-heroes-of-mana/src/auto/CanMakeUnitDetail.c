/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    s32 count;
    u32 ids[16];
    u32 locked[16];
} UnitChoiceList;

s32 CanMakeUnitDetail(Nation *nation, u32 category, UnitChoiceList *list) {
    u32 i = 0;

    list->count = 0;
    switch (category) {
        case 0:
            for (; i < nation->levelFacility0; i++) {
                u32 unitId             = i + (!nation->useAltShip ? 0x41 : 0x5d);
                list->ids[list->count] = unitId;
                if (gGameData->unitParams[unitId].trentCost <= nation->trent) {
                    list->locked[list->count] = 0;
                } else {
                    list->locked[list->count] = 1;
                }
                list->count++;
            }
            break;
        case 1:
            for (; i < nation->levelFacility1; i++) {
                u32 unitId             = i + (!nation->useAltShip ? 0x47 : 0x63);
                list->ids[list->count] = unitId;
                if (gGameData->unitParams[unitId].trentCost <= nation->trent) {
                    list->locked[list->count] = 0;
                } else {
                    list->locked[list->count] = 1;
                }
                list->count++;
            }
            break;
        case 2:
            for (; i < nation->levelFacility2; i++) {
                u32 unitId             = i + (!nation->useAltShip ? 0x4c : 0x68);
                list->ids[list->count] = unitId;
                if (gGameData->unitParams[unitId].trentCost <= nation->trent) {
                    list->locked[list->count] = 0;
                } else {
                    list->locked[list->count] = 1;
                }
                list->count++;
            }
            break;
        case 3:
            for (; i < nation->levelFacility3; i++) {
                u32 unitId             = i + (!nation->useAltShip ? 0x51 : 0x6d);
                list->ids[list->count] = unitId;
                if (gGameData->unitParams[unitId].trentCost <= nation->trent) {
                    list->locked[list->count] = 0;
                } else {
                    list->locked[list->count] = 1;
                }
                list->count++;
            }
            break;
        case 5:
            for (; i < nation->levelFacility5; i++) {
                u32 unitId             = i + (!nation->useAltShip ? 0x56 : 0x72);
                list->ids[list->count] = unitId;
                if (gGameData->unitParams[unitId].trentCost <= nation->trent) {
                    list->locked[list->count] = 0;
                } else {
                    list->locked[list->count] = 1;
                }
                list->count++;
            }
            break;
        case 7:
            for (; i < nation->levelFacility7; i++) {
                u32 unitId             = i + (!nation->useAltShip ? 0x3d : 0x59);
                list->ids[list->count] = unitId;
                if (gGameData->unitParams[unitId].trentCost <= nation->trent) {
                    list->locked[list->count] = 0;
                } else {
                    list->locked[list->count] = 1;
                }
                list->count++;
            }
            break;
    }
    return list->count != 0;
}

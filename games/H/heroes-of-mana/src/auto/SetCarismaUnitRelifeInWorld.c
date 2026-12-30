/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 RelifeCarisumaOne(s32, s32);
s32 GetShisetuNo(s32);
extern s32 *gShipScreen;

void SetCarismaUnitRelifeInWorld(void *boardPos, void *unitIdArg) {
    s32 facilityNo;
    s32 nation;
    s32 unitId;

    unitId     = unitIdArg;
    facilityNo = GetShisetuNo(boardPos);
    if (facilityNo != -1) {
        nation = &gGameData->nations[GET_BITS(*gShipScreen, 13, 4)];
        if (GET_BITS(M2C_FIELD((nation + (facilityNo * 8)), s32 *, 0x21C), 0, 4) == 2) {
            RelifeCarisumaOne(nation, unitId);
        }
    }
}

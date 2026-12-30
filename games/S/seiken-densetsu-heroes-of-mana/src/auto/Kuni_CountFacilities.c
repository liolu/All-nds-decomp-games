#include "game_state.h"

s32 Kuni_CountFacilities(s32 nationNo) {
    Nation *nation = &gGameData->nations[nationNo];
    s32 count      = 0;
    s32 i;

    for (i = 0; i < 8; i++) {
        if (nation->facilityTypes[i] != 8) {
            count++;
        }
    }
    return count;
}

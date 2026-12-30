#include "game_state.h"

void Kuni_AddFacilityType(Nation *nation, u8 facilityType) {
    s32 slot;
    s32 i;

    for (i = 0; i < 8; i++) {
        if (facilityType == nation->facilityTypes[i]) {
            return;
        }
    }
    for (slot = 0; slot < 8; slot++) {
        if (nation->facilityTypes[slot] == 8) {
            nation->facilityTypes[slot] = facilityType;
            return;
        }
    }
}

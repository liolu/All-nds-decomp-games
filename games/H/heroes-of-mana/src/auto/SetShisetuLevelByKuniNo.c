/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void Kuni_AddFacilityType(Nation *, s32);
void Kuni_RemoveFacilityType(Nation *, s32);

void SetShisetuLevelByKuniNo(s32 kind, s32 val, s32 idx) {
    Nation *s;
    switch (kind) {
        case 0:
            if (val > 6) {
                val = 6;
            }
            gGameData->nations[idx].levelFacility0 = val;
            break;
        case 1:
            if (val > 5) {
                val = 5;
            }
            gGameData->nations[idx].levelFacility1 = val;
            break;
        case 2:
            if (val > 5) {
                val = 5;
            }
            gGameData->nations[idx].levelFacility2 = val;
            break;
        case 3:
            if (val > 5) {
                val = 5;
            }
            gGameData->nations[idx].levelFacility3 = val;
            break;
        case 5:
            if (val > 3) {
                val = 3;
            }
            gGameData->nations[idx].levelFacility5 = val;
            break;
        case 7:
            if (val > 4) {
                val = 4;
            }
            gGameData->nations[idx].levelFacility7 = val;
            break;
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
            s = &gGameData->nations[idx];
            if (val != 0) {
                if (kind != 9) {
                    s->spiritMask |= 1 << (kind - 8);
                }
                Kuni_AddFacilityType(gGameData->nations, kind - 8);
            } else {
                if (kind != 9) {
                    s->spiritMask &= ~(1 << (kind - 8));
                }
                Kuni_RemoveFacilityType(gGameData->nations, kind - 8);
            }
            break;
        case 4:
            if (val != 0) {
                val = 1;
            }
            gGameData->nations[idx].levelFacility4 = val;
            break;
        case 6:
            if (val != 0) {
                val = 1;
            }
            gGameData->nations[idx].levelFacility6 = val;
            break;
    }
}

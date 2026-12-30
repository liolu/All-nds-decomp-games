#include "game_state.h"

typedef struct SpawnSpotList {
    s32 v[6];
} SpawnSpotList;
s32 CalRnd(void);
extern SpawnSpotList gScenario27SpawnSpotTable;

void Scenario27_ShuffleSpawnSpots(void) {
    SpawnSpotList spots = gScenario27SpawnSpotTable;
    s32 i;
    s32 j;
    s32 tmp;
    for (i = 0; i < 6; i++) {
        tmp        = spots.v[i];
        j          = CalRnd() % 5;
        spots.v[i] = spots.v[j];
        spots.v[j] = tmp;
    }
    for (i = 0; i < 4; i++) {
        (&gBattle->scriptVar6)[i] = spots.v[i];
    }
}

/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct BuildCost {
    u32 pad : 3;
    u32 cost : 10;
    u32 rest : 19;
} BuildCost;

s32 GetHouseBuildCost(Nation *nation, s32 idx) {
    BuildCost *entry = (BuildCost *) (gGameData->facilityParams + idx * 4);
    u32 skills       = nation->skillFlags;
    s32 cost         = entry[2].cost;
    if (skills & 1) {
        cost -= 1;
        if (cost < 0) {
            cost = 0;
        }
    }
    return cost;
}

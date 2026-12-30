/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
typedef struct {
    u32 unk_0 : 13;
    u32 buildTime : 15;
    u32 unk_28 : 4;
} BuildTimeEntry;

s32 GetHouseBuildSpeed(Nation *nation, s32 facilityNo) {
    u16 skillFlags        = nation->skillFlags;
    BuildTimeEntry *entry = (BuildTimeEntry *) (gGameData->facilityParams + facilityNo * 4 + 8);
    s32 time              = entry->buildTime;
    if (skillFlags & 2) {
        time = time * 50 / 100;
        if (time < 0) {
            time = 0;
        }
    }
    return time;
}

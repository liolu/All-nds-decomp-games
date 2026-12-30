#include "m2c.h"
#include "ov111_state.h"

s32 OS_FreeToHeap(s32, s32, s32);

void WorldMap_FreeSceneActors(void) {
    s32 i;

    if (sWorldMapActors.cnt == 0) {
        return;
    }
    for (i = 0; i < sWorldMapActors.cnt; i++) {
        if (sWorldMapActors.units[i].unk_26 != 0) {
            OS_FreeToHeap(0, -1, (s32) sWorldMapActors.units[i].code);
        }
        if (sWorldMapActors.units[i].unk_24 != 0) {
            OS_FreeToHeap(0, -1, (s32) sWorldMapActors.units[i].constants);
        }
        if (sWorldMapActors.units[i].unk_22 != 0) {
            OS_FreeToHeap(0, -1, (s32) sWorldMapActors.units[i].labels);
        }
    }
    OS_FreeToHeap(0, -1, (s32) sWorldMapActors.units);
}

/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 OS_FreeToHeap(s32, s32, void *);

void ReleaseStock_VSMotoData(void) {
    s32 buffer;
    s32 buffer2;

    buffer = gBattle->stockNations;
    if (buffer != 0) {
        if (buffer != 0) {
            OS_FreeToHeap(0, -1, buffer);
            gBattle->stockNations = 0;
        }
        gBattle->stockNations = 0;
    }
    buffer2 = gBattle->stockUnits;
    if (buffer2 != 0) {
        if (buffer2 != 0) {
            OS_FreeToHeap(0, -1, buffer2);
            gBattle->stockUnits = 0;
        }
        gBattle->stockUnits = 0;
    }
    gBattle->stockUnitCount = 0;
}

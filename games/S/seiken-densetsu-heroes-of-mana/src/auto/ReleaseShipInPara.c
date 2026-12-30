/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void OS_FreeToHeap(u32, s32, void *);
void ReleaseShipInPara(void) {
    s32 i;
    for (i = 0; i < 4; i++) {
        if (((Unit *) gLowLevelWork.battle)->unk_100_arr[i] != 0) {
            OS_FreeToHeap(0, -1, ((Unit *) gLowLevelWork.battle)->unk_100_arr[i]);
            ((Unit *) gLowLevelWork.battle)->unk_100_arr[i] = 0;
        }
    }
}

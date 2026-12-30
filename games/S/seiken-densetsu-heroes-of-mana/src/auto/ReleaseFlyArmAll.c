/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void OS_FreeToHeap(s32, s32, void *);
void ReleaseFlyArmWork(void);
void ReleaseFlyArmAll(void) {
    void *p = gBattle->flyArmData;
    if (p != 0) {
        OS_FreeToHeap(0, -1, p);
        gBattle->flyArmData = NULL;
    }
    ReleaseFlyArmWork();
    p = gBattle->flyArmPath;
    if (p != 0) {
        OS_FreeToHeap(0, -1, p);
        gBattle->flyArmPath = NULL;
    }
}

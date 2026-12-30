/* compiler: 1.2/sp3 -profile */
#include "game_state.h"
#include "m2c.h"
void OS_FreeToHeap(s32, s32, void *);
void *ReadFileAndUncomp(s32, s32 *, s32 *);
void ReadAreaMapSiteMask(void) {
    s32 size;
    s32 path[3];
    void *zero = 0;
    if (gBattle->sightMask != NULL) {
        OS_FreeToHeap((s32) zero, (s32) zero - 1, gBattle->sightMask);
        gBattle->sightMask = NULL;
    }
    path[0]            = 5;
    path[1]            = 9;
    path[2]            = 0;
    gBattle->sightMask = ReadFileAndUncomp(3, path, &size);
}

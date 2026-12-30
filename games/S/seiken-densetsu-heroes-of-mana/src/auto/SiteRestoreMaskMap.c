/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void OS_FreeToHeap(u32, s32, void *);
void convertPlane1bitToVC(s32, void *);
void UncompressPlane(s32, void *, s32);
void SiteRestoreMaskMap(void) {
    s32 buffer;
    void *p;
    p = (void *) gBattle->fogMask;
    if (p != 0) {
        convertPlane1bitToVC(0x06208000, p);
    }
    gBattle->fogMaskStored_s8 = 0;
    buffer                    = gBattle->sightMaskData;
    if (buffer != 0) {
        UncompressPlane(buffer, ((u8 *) gBattle) + 0x540, 0x140);
    }
    p = (void *) gBattle->fogMapData;
    if (p != 0) {
        OS_FreeToHeap(0, -1, p);
        gBattle->fogMapData = 0;
    }
    p = (void *) gBattle->sightMaskData;
    if (p != 0) {
        OS_FreeToHeap(0, -1, p);
        gBattle->sightMaskData = 0;
    }
    p = (void *) gBattle->fogMask;
    if (p != 0) {
        OS_FreeToHeap(0, -1, p);
        gBattle->fogMask = 0;
    }
}

/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct ObjectGraphics {
    void *objData;
    void *paletteData;
    u8 paletteNos[2];
    u8 paletteCount;
    u8 pad[1];
    struct ObjectGraphics *next;
} ObjectGraphics;

extern void ResetObjPalMapX(s32, s32, s32);
extern void OS_FreeToHeap(s32, s32, void *);

void ReleaseObjectGraCommonSub(ObjectGraphics *gra) {
    s32 i;
    if (gra == 0) {
        return;
    }
    if (gra->next != 0) {
        ReleaseObjectGraCommonSub(gra->next);
    }
    for (i = 0; i < 2; i++) {
        if (gra->paletteNos[i] != 0x1f) {
            ResetObjPalMapX(gra->paletteNos[i], gra->paletteCount, i);
        }
    }
    if (gra->objData != 0) {
        OS_FreeToHeap(0, -1, gra->objData);
        gra->objData = 0;
    }
    if (gra->paletteData != 0) {
        OS_FreeToHeap(0, -1, gra->paletteData);
        gra->paletteData = 0;
    }
    if (gra != 0) {
        OS_FreeToHeap(0, -1, gra);
    }
}

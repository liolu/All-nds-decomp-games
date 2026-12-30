/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
typedef struct FaceGfx {
    void *chars;
    void *palette;
    u32 keepChars : 1;
    u32 rest : 31;
    struct FaceGfx *next;
} FaceGfx;
void OS_FreeToHeap(u32, s32, void *);
void ReleaseKaoGraCommonSub(FaceGfx *gfx) {
    if (gfx == 0) {
        return;
    }
    if (gfx->next != 0) {
        ReleaseKaoGraCommonSub(gfx->next);
    }
    if (gfx->keepChars == 0 && gfx->chars != 0) {
        OS_FreeToHeap(0, -1, gfx->chars);
        gfx->chars = 0;
    }
    if (gfx->palette != 0) {
        OS_FreeToHeap(0, -1, gfx->palette);
        gfx->palette = 0;
    }
    if (gfx != 0) {
        OS_FreeToHeap(0, -1, gfx);
    }
}

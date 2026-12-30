/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 OS_FreeToHeap(s32, s32, void *);

void DeleteAllObjPal(ObjectGfx *gfx) {
    if (gfx != NULL) {
        DeleteAllObjPal(gfx->next);
        if (gfx->paletteData != NULL) {
            OS_FreeToHeap(0, -1, gfx->paletteData);
            gfx->paletteData = NULL;
        }
        if (gfx != NULL) {
            OS_FreeToHeap(0, -1, gfx);
        }
    }
}

/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern MessageSystem *gMessage;

void OS_FreeToHeap(s32 arena, s32 heap, void *ptr);
void deleteComObjBySt(void *mgr, void *obj);

void FaceReleaseInMessage(s32 idx, s32 slot) {
    if (gMessage->busy) {
        return;
    }
    if (!gMessage->windows[slot].faces[idx].active) {
        return;
    }
    gMessage->windows[slot].faces[idx].active = 0;
    if (gMessage->windows[slot].faces[idx].charData != NULL) {
        OS_FreeToHeap(0, -1, gMessage->windows[slot].faces[idx].charData);
        gMessage->windows[slot].faces[idx].charData = NULL;
    }
    gMessage->windows[slot].faces[idx].charData = NULL;
    if (gMessage->windows[slot].faces[idx].paletteData != NULL) {
        OS_FreeToHeap(0, -1, gMessage->windows[slot].faces[idx].paletteData);
        gMessage->windows[slot].faces[idx].paletteData = NULL;
    }
    gMessage->windows[slot].faces[idx].paletteData = NULL;
    if (gBattle != NULL) {
        deleteComObjBySt(&gBattle->icons, gMessage->windows[slot].faces[idx].icon);
    }
    gMessage->windows[slot].faces[idx].icon = NULL;
}

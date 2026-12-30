/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void ResetVramMapX(s32, s32, s32);
void OS_FreeToHeap(u32, s32, void *);
void DeleteNoAnimeObjOne(StaticSprite *sprite) {
    if (sprite != NULL) {
        if (sprite->next != NULL) {
            DeleteNoAnimeObjOne(sprite->next);
        }
        ResetVramMapX(sprite->charNo, sprite->charCount, sprite->screen);
        if (sprite != NULL) {
            OS_FreeToHeap(0, -1, sprite);
        }
    }
}

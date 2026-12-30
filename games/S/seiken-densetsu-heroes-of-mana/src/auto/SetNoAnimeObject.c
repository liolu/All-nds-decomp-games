/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern void MIi_CpuClear16(s32, void *, s32);
extern void *OS_AllocFromHeap(s32, s32, s32);

StaticSprite *SetNoAnimeObject(s16 charNo, s16 charCount, s16 palette, s16 x, s32 y, u16 shape, u16 size, u32 priority,
                               u32 screen, s32 lifeTime) {
    StaticSprite **link;
    StaticSprite *sprite;

    sprite = gBattle->staticSprites;
    link   = &gBattle->staticSprites;
    if (sprite != 0) {
        do {
            link   = &sprite->next;
            sprite = sprite->next;
        } while (sprite != 0);
    }
    *link = OS_AllocFromHeap(0, -1, 0x24);
    MIi_CpuClear16(0, *link, 0x24);
    (*link)->charNo    = charNo;
    (*link)->charCount = charCount;
    (*link)->palette   = palette;
    (*link)->x         = x;
    (*link)->y         = y;
    (*link)->oamShape  = shape;
    (*link)->oamSize   = size;
    (*link)->priority  = priority;
    (*link)->screen    = screen;
    (*link)->lifeTime  = lifeTime;
    (*link)->unk_B_1   = 0;
    (*link)->tidx      = 0;
    (*link)->type      = 0;
    (*link)->next      = 0;
    if (screen == 0) {
        if (gBattle->inShip) {
            (*link)->hflip = 0;
        } else {
            (*link)->hflip = 1;
        }
    } else {
        (*link)->hflip = 0;
    }
    return *link;
}

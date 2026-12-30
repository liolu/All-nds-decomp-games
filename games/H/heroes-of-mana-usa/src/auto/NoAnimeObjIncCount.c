/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 OS_FreeToHeap(s32, s32, void *);
s32 ResetVramMapX(s16, s16, u32);
extern DisplayWork *gDisplay;

void NoAnimeObjIncCount(s32 unused) {
    s16 life;
    StaticSprite **link;
    StaticSprite *sprite;
    StaticSprite *deadSprite;
    StaticSprite *node;

    node = gBattle->staticSprites;
    link = &gBattle->staticSprites;
    if (node != NULL) {
        do {
            node->tidx += gDisplay->frameStep;
            sprite = *link;
            life   = sprite->lifeTime;
            if (life != 0) {
                sprite->lifeTime = life - gDisplay->frameStep;
                deadSprite       = *link;
                if (deadSprite->lifeTime <= 0) {
                    *link = deadSprite->next;
                    if (GET_BITS(M2C_FIELD(deadSprite, u8 *, 0xB), 4, 1) == 0) {
                        ResetVramMapX(deadSprite->charNo, deadSprite->charCount, deadSprite->screen);
                    }
                    if (deadSprite != NULL) {
                        OS_FreeToHeap(0, -1, deadSprite);
                    }
                } else {
                    link = &deadSprite->next;
                }
            } else {
                link = &sprite->next;
            }
            node = *link;
        } while (node != NULL);
    }
}

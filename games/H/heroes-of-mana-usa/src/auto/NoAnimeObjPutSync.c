/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    s32 x, y, charNo;
} VecXYZ;

typedef struct FixedSprite {
    s16 x;
    s16 y;
    s16 charNo;
    u8 charCount[2];
    u8 oamShape;
    u8 oamSize;
    u8 palette;
    u8 screen : 1;
    u8 unk_B_1 : 1;
    u8 type : 2;
    u8 unk_B_4 : 1;
    u8 priority : 2;
    u8 scrolls : 1;
    u32 unk_C;
    u32 hflip : 1;
    u32 tileIndex : 8;
    u32 doubleSize : 1;
    u32 offsetX : 5;
    u32 offsetY : 5;
    u32 unk_10_20 : 12;
    VecXYZ pos;
    struct FixedSprite *next;
} FixedSprite;

typedef struct {
    s16 attr;
    u8 unk_2[6];
    u16 attr0;
    u16 attr1;
    u16 attr2;
    u8 priority;
    u8 unk_F;
    s32 unk_10;
} OamEntry;

typedef struct {
    u8 unk_0[8];
    u16 count;
} OamCount;

void CopyVecFx32(VecXYZ *, VecXYZ *);
s32 objZahyou2ScreenZahyou(VecXYZ *);
void setPutObjData2(u16, s32);
extern MessageSystem *gMessage;
extern u8 sNoAnimeObjYOffsetTable[];
extern OamEntry sNoAnimeOamMain[];
extern OamCount sNoAnimeOamCountSub;
extern OamEntry sNoAnimeOamSub[];

void NoAnimeObjPutSync(void) {
    OamEntry *oam[2];
    s32 count[2];
    VecXYZ screenPos;
    FixedSprite *sprite;
    s32 added;

    sprite = (FixedSprite *) gBattle->staticSprites;
    if (sprite == NULL) {
        return;
    }
    count[0] = (*(u16 *) &gPutObjLists);
    oam[0]   = &sNoAnimeOamMain[(*(u16 *) &gPutObjLists)];
    count[1] = sNoAnimeOamCountSub.count;
    oam[1]   = &sNoAnimeOamSub[sNoAnimeOamCountSub.count];
    while (sprite != NULL) {
        if (count[sprite->screen] == 0x80) {
            sprite = sprite->next;
            continue;
        }
        if (sprite->scrolls) {
            sprite->x -= gMessage->scrollStep;
        }
        if ((sprite->screen == 0 && (gBattle->flags & 0x10)) || (sprite->screen == 1 && (gBattle->flags & 0x20000))) {
            oam[sprite->screen]->attr = -0x7FFF;
            if (sprite->type == 2) {
                CopyVecFx32(&sprite->pos, &screenPos);
                if (objZahyou2ScreenZahyou(&screenPos) == 1) {
                    sprite->x = screenPos.x - sprite->offsetX;
                    sprite->y = screenPos.y - sprite->offsetY;
                } else {
                    sprite = sprite->next;
                    continue;
                }
            }
            if (sprite->type == 1) {
                oam[sprite->screen]->attr0 = (sprite->y - sNoAnimeObjYOffsetTable[sprite->tileIndex]) |
                                             (sprite->oamShape << 14) | (sprite->doubleSize << 13);
            } else {
                oam[sprite->screen]->attr0 = sprite->y | (sprite->oamShape << 14) | (sprite->doubleSize << 13);
            }
            oam[sprite->screen]->attr0 |= sprite->hflip << 10;
            oam[sprite->screen]->attr1    = (sprite->x & 0x1FF) | (sprite->oamSize << 14);
            oam[sprite->screen]->attr2    = sprite->charNo | (sprite->palette << 12) | (sprite->priority << 10);
            oam[sprite->screen]->priority = sprite->priority;
            oam[sprite->screen]->unk_10   = 0;
            oam[sprite->screen]++;
            count[sprite->screen]++;
        }
        sprite = sprite->next;
    }
    added = count[0] - (*(u16 *) &gPutObjLists);
    if (added != 0) {
        setPutObjData2(added, 0);
    }
    added = count[1] - sNoAnimeOamCountSub.count;
    if (added != 0) {
        setPutObjData2(added, 1);
    }
}

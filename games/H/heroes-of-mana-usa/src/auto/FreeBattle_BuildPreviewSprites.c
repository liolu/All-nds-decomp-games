/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction */
#include "ov120_sprite.h"

static inline void writeSpriteAttributes(Oam120Sprite *sprite, s32 x, s32 y, s32 prio, u32 effect, u32 shape, u32 size,
                                         s32 charNo, s32 paletteNo) {
    u32 shapeBits = shape << 14;
    shapeBits |= size << 30;
    sprite->a01 = effect | ((shapeBits | (y & 0xff)) | ((x & 0x1ff) << 16));
    sprite->a2  = (charNo | (prio << 10)) | (paletteNo << 12);
}

void FreeBattle_BuildPreviewSprites(s32 x, s32 y, s32 group, s32 prio) {
    s32 total;
    s32 i;
    s32 roll;
    s32 sum;
    u16 choiceCount;
    u16 choiceStart;
    u16 animNo;
    s32 frameNo;
    s32 frameCount;
    s32 frameStart;
    s32 j;
    Attr120Sprite *attr;

    group--;
    choiceCount = sFreeBattleMapSelect.groups[group].count;
    total       = 0;
    choiceStart = sFreeBattleMapSelect.groups[group].start;
    for (i = 0; i < choiceCount; i++) {
        total += sFreeBattleMapSelect.choices[choiceStart + i].count;
    }
    roll = _s32_div_f(*(u32 *) 0x027FFC3C, total) >> 32;
    sum  = 0;
    for (i = 0; i < choiceCount; i++) {
        sum += sFreeBattleMapSelect.choices[choiceStart + i].count;
        if (roll < sum) {
            break;
        }
    }
    animNo     = sFreeBattleMapSelect.choices[choiceStart + i].start;
    j          = 0;
    frameCount = sFreeBattleMapSelect.anims[animNo].count;
    frameNo    = sFreeBattleMapSelect.anims[animNo].start;
    frameStart = frameNo;
    for (; j < frameCount; j++) {
        if (j >= 16) {
            break;
        }
        attr = &sFreeBattleMapSelect.frames[frameNo].attr;
        frameNo++;
        writeSpriteAttributes(&sFreeBattleMapSelect.oam[j], x + sFreeBattleMapSelect.frames[frameStart + j].x,
                              y + sFreeBattleMapSelect.frames[frameStart + j].y, prio,
                              ((u32) attr->hflip << 28) | ((u32) attr->vflip << 29), (u32) attr->shape, (u32) attr->size,
                              (sFreeBattleMapSelect.frames[frameStart + j].tile + 0x4F8) / 2, attr->pal + 10);
    }
    sFreeBattleMapSelect.count = j;
}

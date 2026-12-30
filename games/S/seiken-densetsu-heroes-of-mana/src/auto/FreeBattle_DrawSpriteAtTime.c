/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction */
#include "sprite_choice.h"

void FreeBattle_DrawSpriteAtTime(s32 x, s32 y, s32 anim, s32 prio, s32 roll) {
    s32 i;
    s32 start;
    s32 count;
    s32 sum;
    s32 cumulative;
    u32 used;
    s32 partIndex;
    const SpriteFlags *flags;
    SpriteOamEntry *entries;

    anim--;
    count = gFreeBattleAnimTable[anim].count;
    start = gFreeBattleAnimTable[anim].start;
    sum   = 0;
    for (i = 0; i < count; i++) {
        sum += gFreeBattleAnimFrameTable[start + i].weight;
    }
    roll       = roll % sum;
    cumulative = 0;
    for (i = 0; i < count; i++) {
        cumulative += gFreeBattleAnimFrameTable[start + i].weight;
        if (roll < cumulative) {
            break;
        }
    }
    i         = gFreeBattleAnimFrameTable[start + i].cell;
    start     = gFreeBattleCellTable[i].start;
    count     = gFreeBattleCellTable[i].count;
    partIndex = start;
    for (i = 0; i < count; i++) {
        entries = sFreeBattleWork.oam;
        used    = sFreeBattleWork.used.count;
        if (used >= 0x80) {
            return;
        }
        flags = &gFreeBattleCellPartTable[partIndex].f;
        writeSpriteAttributes(entries, used, x + gFreeBattleCellPartTable[start + i].x,
                              y + gFreeBattleCellPartTable[start + i].y, prio, (u32) flags->hf, (u32) flags->vf,
                              (u32) flags->sz, (u32) flags->shape, gFreeBattleCellPartTable[start + i].tile, flags->pal);
        partIndex++;
        sFreeBattleWork.used.count++;
    }
}

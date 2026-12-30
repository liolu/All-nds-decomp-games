/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction */
#include "sprite_choice.h"

void Result_DrawAnimSpriteAt(s32 x, s32 y, s32 anim, s32 prio, s32 roll) {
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
    count = gResultAnimTable[anim].count;
    start = gResultAnimTable[anim].start;
    sum   = 0;
    for (i = 0; i < count; i++) {
        sum += gResultAnimFrameTable[start + i].weight;
    }
    roll       = roll % sum;
    cumulative = 0;
    for (i = 0; i < count; i++) {
        cumulative += gResultAnimFrameTable[start + i].weight;
        if (roll < cumulative) {
            break;
        }
    }
    i         = gResultAnimFrameTable[start + i].cell;
    start     = gResultCellTable[i].start;
    count     = gResultCellTable[i].count;
    partIndex = start;
    for (i = 0; i < count; i++) {
        entries = sResultWork.oam;
        used    = sResultWork.used.count;
        if (used >= 0x80) {
            return;
        }
        flags = &gResultCellOamTable[partIndex].f;
        writeSpriteAttributes(entries, used, x + gResultCellOamTable[start + i].x, y + gResultCellOamTable[start + i].y, prio,
                              (u32) flags->hf, (u32) flags->vf, (u32) flags->sz, (u32) flags->shape,
                              gResultCellOamTable[start + i].tile, flags->pal);
        partIndex++;
        sResultWork.used.count++;
    }
}

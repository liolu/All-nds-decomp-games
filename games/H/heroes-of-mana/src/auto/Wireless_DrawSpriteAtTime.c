/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction */
#include "sprite_choice.h"

void Wireless_DrawSpriteAtTime(s32 x, s32 y, s32 anim, s32 prio, s32 roll) {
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
    count = gWirelessAnimTable[anim].count;
    start = gWirelessAnimTable[anim].start;
    sum   = 0;
    for (i = 0; i < count; i++) {
        sum += gWirelessAnimFrameTable[start + i].weight;
    }
    roll       = roll % sum;
    cumulative = 0;
    for (i = 0; i < count; i++) {
        cumulative += gWirelessAnimFrameTable[start + i].weight;
        if (roll < cumulative) {
            break;
        }
    }
    i         = gWirelessAnimFrameTable[start + i].cell;
    start     = gWirelessCellTable[i].start;
    count     = gWirelessCellTable[i].count;
    partIndex = start;
    for (i = 0; i < count; i++) {
        entries = sWirelessWork.oam;
        used    = sWirelessWork.used.count;
        if (used >= 0x80) {
            return;
        }
        flags = &gWirelessCellPartTable[partIndex].f;
        writeSpriteAttributes(entries, used, x + gWirelessCellPartTable[start + i].x, y + gWirelessCellPartTable[start + i].y,
                              prio, (u32) flags->hf, (u32) flags->vf, (u32) flags->sz, (u32) flags->shape,
                              gWirelessCellPartTable[start + i].tile, flags->pal);
        partIndex++;
        sWirelessWork.used.count++;
    }
}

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
    count = data_ov120_020f1c88[anim].count;
    start = data_ov120_020f1c88[anim].start;
    sum   = 0;
    for (i = 0; i < count; i++) {
        sum += data_ov120_020f2100[start + i].weight;
    }
    roll       = roll % sum;
    cumulative = 0;
    for (i = 0; i < count; i++) {
        cumulative += data_ov120_020f2100[start + i].weight;
        if (roll < cumulative) {
            break;
        }
    }
    i         = data_ov120_020f2100[start + i].cell;
    start     = data_ov120_020f1e88[i].start;
    count     = data_ov120_020f1e88[i].count;
    partIndex = start;
    for (i = 0; i < count; i++) {
        entries = data_ov120_020f46bc.oam;
        used    = data_ov120_020f46bc.used.count;
        if (used >= 0x80) {
            return;
        }
        flags = &data_ov120_020f23c0[partIndex].f;
        writeSpriteAttributes(entries, used, x + data_ov120_020f23c0[start + i].x, y + data_ov120_020f23c0[start + i].y, prio,
                              (u32) flags->hf, (u32) flags->vf, (u32) flags->sz, (u32) flags->shape,
                              data_ov120_020f23c0[start + i].tile, flags->pal);
        partIndex++;
        data_ov120_020f46bc.used.count++;
    }
}

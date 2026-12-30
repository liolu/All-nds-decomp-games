/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction */
#include "hwregs.h"
#include "m2c.h"
#include "ov117_state.h"

extern MemoWork sMemoWork;

static inline void setOam(u32 n, s32 x, s32 y, s32 prio, u32 hflip, u32 vflip, u32 size, u32 shape, s32 tile, s32 pal) {
    u32 form;
    u32 flip;
    MemoOamEntry *o;

    form = shape << 14;
    form |= size << 30;
    flip = hflip << 28;
    flip |= vflip << 29;
    o         = &sMemoWork.oam[n];
    o->attr01 = flip | ((form | (y & 0xff)) | ((x & 0x1ff) << 16));
    o->attr2  = (tile | (prio << 10)) | (pal << 12);
}

/* draws one randomly chosen (weighted) cell of an animation */
void Memo_DrawMonsterAnim(s32 x, s32 y, s32 anim, s32 prio) {
    s32 k;
    s32 acc;
    s32 sum;
    s32 cellCount;
    s32 start;
    s32 n;
    u16 cell;
    s32 i;
    u32 c;
    s32 base;
    s32 j;
    s32 rnd;

    anim--;
    n     = sMemoMonsterView.anims[anim].count;
    start = sMemoMonsterView.anims[anim].start;
    sum   = 0;
    for (i = 0; i < n; i++) {
        sum += sMemoMonsterView.frames[start + i].count;
    }
    rnd = *(s32 *) HW_VBLANK_COUNT_BUF % sum;
    acc = 0;
    for (j = 0; j < n; j++) {
        acc += sMemoMonsterView.frames[start + j].count;
        if (rnd < acc) {
            break;
        }
    }
    cell      = sMemoMonsterView.frames[start + j].start;
    k         = sMemoMonsterView.cells[cell].start;
    cellCount = sMemoMonsterView.cells[cell].count;
    base      = k;
    for (j = 0; j < cellCount; j++) {
        c = sMemoWork.oamCount;
        if (c >= 0x80) {
            return;
        }
        setOam(c, x + sMemoMonsterView.parts[base + j].x, y + sMemoMonsterView.parts[base + j].y, prio,
               sMemoMonsterView.parts[k].hflip, sMemoMonsterView.parts[k].vflip, sMemoMonsterView.parts[k].size,
               sMemoMonsterView.parts[k].shape, (sMemoMonsterView.parts[base + j].tile + 0x570) / 2, 0xb);
        sMemoWork.oamCount++;
        k++;
    }
}

/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction */
#include "m2c.h"

typedef struct {
    u16 start;
    u16 count;
} Range;

typedef struct {
    u16 pal : 8;
    u16 hflip : 1;
    u16 vflip : 1;
    u16 shape : 2;
    u16 size : 2;
    u16 unk_14 : 2;
} Attr;

typedef struct {
    s16 x;
    s16 y;
    u16 tile;
    Attr attr;
} Cell;

typedef struct {
    u32 w0;
    u16 w4;
    u16 w6;
} Oam;

typedef struct {
    u8 unk_00[0x80];
    Range *cells;
    Cell *parts;
    Range *anims;
    Range *choices;
} Anim;

typedef struct {
    u8 unk_00[0x14];
    Oam oam[128];
    u8 unk_414[0xab0 - 0x414];
    u32 oamCount : 8;
    u32 unk_ab1 : 24;
} Work;

extern Anim data_ov117_020f0f10;
extern Work data_ov117_020f23c0;

static inline void setOam(u32 n, s32 x, s32 y, s32 prio, u32 hflip, u32 vflip, u32 size, u32 shape, s32 tile, s32 pal) {
    u32 form;
    u32 flip;
    Oam *o;

    form = shape << 14;
    form |= size << 30;
    flip = hflip << 28;
    flip |= vflip << 29;
    o     = &data_ov117_020f23c0.oam[n];
    o->w0 = flip | ((form | (y & 0xff)) | ((x & 0x1ff) << 16));
    o->w4 = (tile | (prio << 10)) | (pal << 12);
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
    n     = data_ov117_020f0f10.anims[anim].count;
    start = data_ov117_020f0f10.anims[anim].start;
    sum   = 0;
    for (i = 0; i < n; i++) {
        sum += data_ov117_020f0f10.choices[start + i].count;
    }
    rnd = *(s32 *) 0x027ffc3c % sum;
    acc = 0;
    for (j = 0; j < n; j++) {
        acc += data_ov117_020f0f10.choices[start + j].count;
        if (rnd < acc) {
            break;
        }
    }
    cell      = data_ov117_020f0f10.choices[start + j].start;
    k         = data_ov117_020f0f10.cells[cell].start;
    cellCount = data_ov117_020f0f10.cells[cell].count;
    base      = k;
    for (j = 0; j < cellCount; j++) {
        c = data_ov117_020f23c0.oamCount;
        if (c >= 0x80) {
            return;
        }
        setOam(c, x + data_ov117_020f0f10.parts[base + j].x, y + data_ov117_020f0f10.parts[base + j].y, prio,
               data_ov117_020f0f10.parts[k].attr.hflip, data_ov117_020f0f10.parts[k].attr.vflip,
               data_ov117_020f0f10.parts[k].attr.size, data_ov117_020f0f10.parts[k].attr.shape,
               (data_ov117_020f0f10.parts[base + j].tile + 0x570) / 2, 0xb);
        data_ov117_020f23c0.oamCount++;
        k++;
    }
}

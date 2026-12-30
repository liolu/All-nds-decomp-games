/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction */
/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction */
#include "m2c.h"

typedef struct {
    u16 start;
    u16 count;
} Range;

typedef struct {
    u16 cell;
    u16 weight;
} Choice;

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
    u8 unk_000[0x10];
    Oam oam[128];
    u8 unk_410[0xdd8 - 0x410];
    u32 unk_dd8 : 16;
    u32 oamCount : 8;
    u32 unk_ddb : 8;
    u8 unk_ddc[0xe3c - 0xddc];
    Range *cells;
    Cell *parts;
    Range *anims;
    Choice *choices;
} G604;

extern G604 data_ov122_02061504;

static inline void setOam(u32 n, s32 x, s32 y, s32 prio, u32 hflip, u32 vflip, u32 size, u32 shape, s32 tile, s32 pal) {
    u32 form;
    u32 flip;
    Oam *o;

    form = shape << 14;
    form |= size << 30;
    flip = hflip << 28;
    flip |= vflip << 29;
    o     = &data_ov122_02061504.oam[n];
    o->w0 = flip | ((form | ((y & 0xff) | 0x2000)) | ((x & 0x1ff) << 16));
    o->w4 = (tile | (prio << 10)) | (pal << 12);
}

/* draws one randomly chosen (weighted) cell group of an animation */
void Wifi_DrawLoadedSpriteAnim(s32 x, s32 y, s32 anim, s32 prio) {
    s32 k;
    s32 acc;
    s32 sum;
    s32 cellCount;
    s32 start;
    s32 n;
    s32 rnd;
    u16 cell;
    s32 i;
    Attr *a;
    u32 c;
    s32 base;
    s32 j;

    n     = data_ov122_02061504.anims[anim].count;
    start = data_ov122_02061504.anims[anim].start;
    sum   = 0;
    for (i = 0; i < n; i++) {
        sum += data_ov122_02061504.choices[start + i].weight;
    }
    rnd = *(s32 *) 0x027FFC3C % sum;
    acc = 0;
    for (j = 0; j < n; j++) {
        acc += data_ov122_02061504.choices[start + j].weight;
        if (rnd < acc) {
            break;
        }
    }
    cell      = data_ov122_02061504.choices[start + j].cell;
    k         = data_ov122_02061504.cells[cell].start;
    cellCount = data_ov122_02061504.cells[cell].count;
    base      = k;
    for (j = 0; j < cellCount; j++) {
        c = data_ov122_02061504.oamCount;
        a = &data_ov122_02061504.parts[k].attr;
        setOam(c, x + data_ov122_02061504.parts[base + j].x, y + data_ov122_02061504.parts[base + j].y, prio, a->hflip,
               a->vflip, a->size, a->shape, (data_ov122_02061504.parts[base + j].tile * 2 + 0x7f0) / 2, a->pal);
        data_ov122_02061504.oamCount++;
        k++;
    }
}

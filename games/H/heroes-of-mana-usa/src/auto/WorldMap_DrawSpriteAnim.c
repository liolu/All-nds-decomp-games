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
    s16 affine;
} Oam;

typedef struct {
    u8 unk_000[0x10];
    Oam oam[128];
    u32 oamCount : 8;
    u32 unk_411 : 24;
} G674;

extern G674 data_ov111_020ec654;
extern Range data_ov111_020eb43c[131];
extern Range data_ov111_020eb648[137];
extern Choice data_ov111_020eb86c[140];
extern Cell data_ov111_020eba9c[375];

extern Oam data_ov111_020ec664[128];

static inline void setOam(u32 n, s32 x, s32 y, s32 mode, s32 prio, u32 hflip, u32 vflip, u32 size, u32 shape, s32 tile,
                          s32 pal) {
    Oam *o;
    u32 form;
    u32 flip;

    form = shape << 14;
    form |= size << 30;
    flip = hflip << 28;
    flip |= vflip << 29;
    o     = &data_ov111_020ec664[n];
    o->w0 = flip | ((form | ((y & 0xff) | (mode << 10))) | ((x & 0x1ff) << 16));
    o->w4 = (tile | (prio << 10)) | (pal << 12);
}

static inline void setOamAffine(u32 n, s32 x, s32 y, Cell *s, s32 mode, s32 prio, s32 affine, u32 size, u32 shape, s32 pal) {
    Oam *o;
    u32 form;
    u32 attrX;

    form = shape << 14;
    form |= size << 30;
    o     = &data_ov111_020ec664[n];
    attrX = (((x + s->x) & 0x1ff) << 16);
    o->w0 = ((form | ((((y + s->y) & 0xff) | (affine << 25)) | (mode << 10))) | attrX) | 0x100;
    o->w4 = (s->tile | (prio << 10)) | (pal << 12);
}

/* draws one randomly chosen (weighted) cell group of an animation, with an optional affine matrix */
void WorldMap_DrawSpriteAnim(s32 x, s32 y, s32 anim, s32 prio, s32 *mtx, s32 affine, s32 mode) {
    s32 k;
    s32 acc;
    s32 sum;
    s32 cellCount;
    s32 start;
    s32 n;
    s32 rnd;
    s32 cell;
    s32 i;
    Attr *a;
    u32 c;
    s32 base;
    s32 j;
    s32 m;

    if (affine >= 31) {
        affine = 31;
    }
    anim--;
    n     = data_ov111_020eb43c[anim].count;
    start = data_ov111_020eb43c[anim].start;
    sum   = 0;
    for (i = 0; i < n; i++) {
        sum += data_ov111_020eb86c[start + i].weight;
    }
    rnd = *(s32 *) 0x027FFC3C % sum;
    acc = 0;
    for (j = 0; j < n; j++) {
        acc += data_ov111_020eb86c[start + j].weight;
        if (rnd < acc) {
            break;
        }
    }
    cell      = data_ov111_020eb86c[start + j].cell;
    k         = data_ov111_020eb648[cell].start;
    cellCount = data_ov111_020eb648[cell].count;
    base      = k;
    for (m = 0; m < cellCount; m++) {
        c = data_ov111_020ec654.oamCount;
        if (c >= 0x80) {
            return;
        }
        if (mtx == NULL) {
            a = &data_ov111_020eba9c[k].attr;
            setOam(c, x + data_ov111_020eba9c[base + m].x, y + data_ov111_020eba9c[base + m].y, mode, prio, a->hflip, a->vflip,
                   a->size, a->shape, data_ov111_020eba9c[base + m].tile, a->pal);
        } else {
            a = &data_ov111_020eba9c[k].attr;
            setOamAffine(c, x, y, &data_ov111_020eba9c[base + m], mode, prio, affine, a->size, a->shape, a->pal);
            data_ov111_020ec664[affine * 4].affine     = mtx[0] >> 4;
            data_ov111_020ec664[affine * 4 + 1].affine = mtx[1] >> 4;
            data_ov111_020ec664[affine * 4 + 2].affine = mtx[2] >> 4;
            data_ov111_020ec664[affine * 4 + 3].affine = mtx[3] >> 4;
        }
        data_ov111_020ec654.oamCount++;
        k++;
    }
}

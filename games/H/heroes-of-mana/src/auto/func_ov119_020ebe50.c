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
    Range *cells;
    Cell *parts;
    Range *anims;
    Range *choices;
    u8 unk_10[0x40];
    u32 active : 1;
    u32 mirror : 1;
    u32 unk_50 : 30;
    s32 x;
    s32 y;
    s32 unk_5c;
    s32 anim;
    s32 prio;
} Obj;

typedef struct {
    u8 unk_00[0x34];
    u32 unk_34 : 3;
    u32 oamCount : 8;
    u32 unk_35 : 21;
    Oam oam[128];
} Work;

extern s32 data_ov119_020f1a9c[];
extern Work data_ov119_020f2258;

static inline void setOam(u32 n, s32 x, s32 y, s32 prio, u32 hflip, u32 vflip, u32 size, u32 shape, s32 tile, s32 pal,
                          s32 mode) {
    u32 form;
    u32 flip;
    Oam *o;

    x &= 0x1ff;
    form = shape << 14;
    form |= size << 30;
    flip = hflip << 28;
    flip |= vflip << 29;
    o     = &data_ov119_020f2258.oam[n];
    o->w0 = flip | ((form | ((y & 0xff) | (mode << 10))) | (x << 16));
    o->w4 = (tile | (prio << 10)) | (pal << 12);
}

/* draws one randomly chosen (weighted) cell of the animation of an object */
void func_ov119_020ebe50(Obj *obj, s32 dx, s32 dy, s32 mode) {
    Range *r2;
    s32 k;
    Range *r;
    u32 c;
    s32 base;
    s32 anim;
    s32 x;
    s32 sum;
    s32 cellCount;
    s32 start;
    u16 cell;
    s32 acc;
    s32 i;
    s32 tile;
    s32 j;
    s32 rnd;
    s32 prio;
    s32 y;
    s32 pal;
    s32 n;
    s32 mirror;

    if (!obj->active) {
        return;
    }
    anim = obj->anim;
    anim--;
    y      = obj->y + dy;
    start  = obj->anims[anim].start;
    n      = obj->anims[anim].count;
    mirror = obj->mirror;
    prio   = obj->prio;
    if (!mirror) {
        tile = 0;
        pal  = 8;
    } else {
        tile = 0x200;
        pal  = 10;
    }
    sum = 0;
    i   = 0;
    if (n > 0) {
        r = &obj->choices[start];
        do {
            sum += r[i].count;
            i++;
        } while (i < n);
    }
    rnd = *(s32 *) 0x027ffc3c % sum;
    j = acc = 0;
    if (n > 0) {
        r2 = &obj->choices[start];
        do {
            acc += r2[j].count;
            if (rnd < acc) {
                break;
            }
            j++;
        } while (j < n);
    }
    cell      = obj->choices[start + j].start;
    k         = obj->cells[cell].start;
    cellCount = obj->cells[cell].count;
    base      = k;
    if (!mirror) {
        x = obj->x + dx;
        for (j = 0; j < cellCount; j++) {
            c = data_ov119_020f2258.oamCount;
            if (c >= 0x80) {
                return;
            }
            setOam(c, x + obj->parts[base + j].x, y + obj->parts[base + j].y, prio, obj->parts[k].attr.hflip,
                   obj->parts[k].attr.vflip, obj->parts[k].attr.size, obj->parts[k].attr.shape,
                   (tile + obj->parts[base + j].tile) / 2, pal + obj->parts[k].attr.pal, mode);
            data_ov119_020f2258.oamCount++;
            k++;
        }
    } else {
        x = obj->x - dx;
        for (j = 0; j < cellCount; j++) {
            c = data_ov119_020f2258.oamCount;
            if (c >= 0x80) {
                return;
            }
            setOam(c,
                   (0x100 - x) - (obj->parts[base + j].x +
                                  data_ov119_020f1a9c[obj->parts[k].attr.shape * 8 + obj->parts[k].attr.size * 2]),
                   y + obj->parts[base + j].y, prio, obj->parts[k].attr.hflip ^ 1, obj->parts[k].attr.vflip,
                   obj->parts[k].attr.size, obj->parts[k].attr.shape, (tile + obj->parts[base + j].tile) / 2,
                   pal + obj->parts[k].attr.pal, mode);
            data_ov119_020f2258.oamCount++;
            k++;
        }
    }
}

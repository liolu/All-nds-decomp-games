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
    u8 unk_410[0x488 - 0x410];
    u32 unk_488 : 11;
    u32 oamCount : 8;
    u32 unk_48a : 13;
    u32 unk_48c[2];
} G588;

extern G588 data_ov112_020ec568;

/* sprite animation data of one unit, loaded at run time */
typedef struct {
    Range anims[16];
    Choice choices[32];
    Range cells[16];
    Cell parts[32];
    u16 id;
    u16 unk_202;
} ObjAnim;

extern ObjAnim data_ov112_020ed764[11];

static inline void setOam(u32 n, s32 x, s32 y, s32 prio, u32 hflip, u32 vflip, u32 size, u32 shape, s32 tile, s32 pal) {
    u32 form;
    u32 flip;
    Oam *o;
    form = shape << 14;
    form |= size << 30;
    flip = hflip << 28;
    flip |= vflip << 29;
    o     = &data_ov112_020ec568.oam[n];
    o->w0 = flip | ((form | ((y & 0xff) | 0x2000)) | ((x & 0x1ff) << 16));
    o->w4 = (tile | (prio << 10)) | (pal << 12);
}

static inline u16 GetAnimStart(u32 unit, int anim) {
    return data_ov112_020ed764[unit].anims[anim].start;
}

static inline u16 GetAnimCount(u32 unit, int anim) {
    return data_ov112_020ed764[unit].anims[anim].count;
}

/* draws one randomly chosen (weighted) cell group of a unit's animation */
void Sally_DrawUnitSlotSprite(int unit, s32 x, s32 y, int anim, s32 prio) {
    int k;
    s32 acc;
    s32 sum;
    s32 cellCount;
    s32 start;
    s32 n;
    s32 rnd;
    u16 cell;
    int i;
    int j;
    Attr *a;
    u32 c;
    s32 base;

    if (data_ov112_020ed764[unit].id == 0xffff) {
        return;
    }
    start = GetAnimStart(unit, anim);
    n     = GetAnimCount(unit, anim);
    sum   = 0;
    for (i = 0; i < n; i++) {
        sum += data_ov112_020ed764[unit].choices[start + i].weight;
    }
    rnd = *(s32 *) 0x027FFC3C % sum;
    acc = 0;
    for (j = 0; j < n; j++) {
        acc += data_ov112_020ed764[unit].choices[start + j].weight;
        if (rnd < acc) {
            break;
        }
    }
    cell      = data_ov112_020ed764[unit].choices[start + j].cell;
    k         = data_ov112_020ed764[unit].cells[cell].start;
    cellCount = data_ov112_020ed764[unit].cells[cell].count;
    base      = k;
    for (j = 0; j < cellCount; j++) {
        c = data_ov112_020ec568.oamCount;
        a = &data_ov112_020ed764[unit].parts[k].attr;
        setOam(c, x + data_ov112_020ed764[unit].parts[base + j].x, y + data_ov112_020ed764[unit].parts[base + j].y, prio,
               a->hflip, a->vflip, a->size, a->shape,
               (data_ov112_020ed764[unit].parts[base + j].tile * 2 + 0x444 + unit * 64) / 2, unit + a->pal);
        data_ov112_020ec568.oamCount++;
        k++;
    }
}

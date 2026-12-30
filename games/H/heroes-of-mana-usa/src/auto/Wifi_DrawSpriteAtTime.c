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
} G604;

extern G604 data_ov122_02065604;
extern Range data_ov122_020607b4[];
extern Range data_ov122_02060a54[];
extern Choice data_ov122_02060d28[];
extern Cell data_ov122_02061020[];

static inline void setOam(u32 n, s32 x, s32 y, s32 prio, u32 hflip, u32 vflip, u32 size, u32 shape, s32 tile, s32 pal) {
    u32 form;
    u32 flip;
    Oam *o;

    form = shape << 14;
    form |= size << 30;
    flip = hflip << 28;
    flip |= vflip << 29;
    o     = &data_ov122_02065604.oam[n];
    o->w0 = flip | ((form | (y & 0xff)) | ((x & 0x1ff) << 16));
    o->w4 = (tile | (prio << 10)) | (pal << 12);
}

/* draws one randomly chosen (weighted) cell group of an animation */
void Wifi_DrawSpriteAtTime(s32 x, s32 y, s32 anim, s32 prio, s32 rnd, s32 clip) {
    s32 k;
    s32 acc;
    s32 visible;
    s32 sum;
    s32 cellCount;
    s32 yy;
    s32 start;
    s32 n;
    u16 cell;
    s32 i;
    Attr *a;
    u32 c;
    s32 base;
    s32 j;

    anim--;
    n     = data_ov122_020607b4[anim].count;
    start = data_ov122_020607b4[anim].start;
    sum   = 0;
    for (i = 0; i < n; i++) {
        sum += data_ov122_02060d28[start + i].weight;
    }
    rnd %= sum;
    acc = 0;
    for (j = 0; j < n; j++) {
        acc += data_ov122_02060d28[start + j].weight;
        if (rnd < acc) {
            break;
        }
    }
    cell      = data_ov122_02060d28[start + j].cell;
    k         = data_ov122_02060a54[cell].start;
    cellCount = data_ov122_02060a54[cell].count;
    base      = k;
    for (j = 0; j < cellCount; j++) {
        c = data_ov122_02065604.oamCount;
        if (c >= 0x80) {
            return;
        }
        visible = 1;
        if (clip) {
            yy = y + data_ov122_02061020[base + j].y;
            if (yy <= 0x18) {
                visible = 0;
            }
            if (yy > 0xc0) {
                visible = 0;
            }
        }
        if (visible) {
            a = &data_ov122_02061020[k].attr;
            setOam(c, x + data_ov122_02061020[base + j].x, y + data_ov122_02061020[base + j].y, prio, a->hflip, a->vflip,
                   a->size, a->shape, data_ov122_02061020[base + j].tile, a->pal);
            data_ov122_02065604.oamCount++;
        }
        k++;
    }
}

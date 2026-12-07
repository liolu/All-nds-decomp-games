/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 a : 13;
    u32 idx : 4;
    u32 rest : 15;
} PHdr;

typedef struct {
    u32 lo : 4;
    u32 hi : 4;
    u32 rest : 24;
} Ent;

typedef struct {
    Ent e;
    u32 x;
} Pair;

typedef struct {
    u8 pad[0x21c];
    Pair t[9];
    u8 pad2[108];
} Row;

typedef struct {
    u8 pad[0x28];
    Row *rows;
} Glob;

typedef struct {
    u8 pad[0x20];
    u16 pal;
    u8 pad2[0x5d - 0x22];
    u8 f5d;
    u8 pad3[2];
    s32 lv;
} Obj;

extern PHdr *data_ov109_020ea340;
extern Glob *data_0203673c;
extern void SetExtObjPaletteData(void *, s32, s32, s32);
extern void *ChgColorShisetu(s32);

void ChgShisetuKido(Obj *o) {
    PHdr *h;
    Row *r;
    s32 i;
    u16 pal;

    pal = o->pal;
    h   = data_ov109_020ea340;
    r   = data_0203673c->rows + h->idx;
    i   = o->lv;
    if (i >= 8) {
        i = 8;
    }
    if (r->t[i].e.lo != 1) {
        SetExtObjPaletteData(*(void **) ((u8 *) h + r->t[i].e.hi * 20 + 0x50), pal << 5, 0x20, 0);
        o->f5d = 0;
    } else {
        SetExtObjPaletteData(ChgColorShisetu(i), pal << 5, 0x20, 1);
    }
}

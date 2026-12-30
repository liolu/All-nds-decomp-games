/* ov114: types and globals shared by its source files. */
#ifndef OV114_H
#define OV114_H

#include "m2c.h"

/* from SaveSelect_DrawAnimCell */
typedef struct Ov114Rng {
    u16 start;
    u16 count;
} Ov114Rng;

typedef struct Ov114Frm {
    u16 cell;
    u16 weight;
} Ov114Frm;

typedef struct Ov114Flg {
    u16 pal : 8;
    u16 hf : 1;
    u16 vf : 1;
    u16 shape : 2;
    u16 sz : 2;
    u16 unk_e : 2;
} Ov114Flg;

typedef struct Ov114Src {
    s16 x;
    s16 y;
    u16 tile;
    Ov114Flg f;
} Ov114Src;

typedef struct Ov114Out {
    u32 w0;
    u16 h4;
    u16 unk_6;
} Ov114Out;

typedef struct Ov114Cn {
    u32 v : 8;
    u32 unk_8 : 24;
} Ov114Cn;

typedef struct Ov114G {
    u8 unk_0[0x10];
    Ov114Out oam[128];
    u8 unk_410[0x514 - 0x410];
    Ov114Cn c;
} Ov114G;

extern Ov114G sSaveSelectWork;

extern const Ov114Rng gSaveSelectAnimTable[];

extern const Ov114Rng gSaveSelectCellTable[];

extern const Ov114Frm gSaveSelectAnimFrameTable[];

extern const Ov114Src gSaveSelectCellOamTable[];

#endif

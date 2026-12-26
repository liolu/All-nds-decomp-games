#ifndef OV003_RECT_H
#define OV003_RECT_H

#include "ov003.h"

/* the part of the game state that check3pointRect reads; not to be included with ov000.h */
typedef union {
    s16 h[2];
    u32 w;
} Ov003HW;

typedef struct {
    s32 unk_0;
    u32 *tex;
    u32 *col;
    Ov003HW xy;
    Ov003HW zw;
    s32 unk_14;
} Ov003RectVtx;

typedef struct {
    u8 unk_0[0x30C];
    u8 m30C[0x30];
    u8 unk_33C[0x70];
    Ov003Vec sum;
    s32 f3b8;
    Ov003RectVtx vtx[3];
    u8 unk_404[0x18];
    u32 f41c;
    u32 f420;
    s32 f424;
    void *f428;
    s32 f42c;
    u8 unk_430[0x6C];
    s32 f49c;
} Ov003RectWork;

extern Ov003RectWork *data_ov000_02051548;

#endif

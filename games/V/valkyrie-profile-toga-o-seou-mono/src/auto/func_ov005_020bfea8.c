/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Param {
    /* 0x00 */ u8 unk_0[0x4C];
    /* 0x4C */ int mode;
    /* 0x50 */ u8 unk_50[0x28];
    /* 0x78 */ int time;
    /* 0x7C */ u8 unk_7C[0x14];
    /* 0x90 */ int index;
} Param;

typedef struct Fade {
    /* 0x000 */ u8 unk_0[0x108];
    /* 0x108 */ int time;
    /* 0x10C */ u8 unk_10C[7];
    /* 0x113 */ u8 mode;
    /* 0x114 */ u8 unk_114[2];
    /* 0x116 */ u8 active;
} Fade;

typedef struct System {
    /* 0x000 */ u8 unk_0[0x998];
    /* 0x998 */ Fade *fades[2];
} System;

typedef struct Self {
    /* 0x000 */ u8 unk_0[0x20];
    /* 0x020 */ Param *param;
    /* 0x024 */ u8 unk_24[0x550];
    /* 0x574 */ int index;
} Self;

extern System *data_020be12c;

static inline void Fade_Start(Fade *fade, u8 mode, int time) {
    fade->mode   = mode;
    fade->time   = time;
    fade->active = 1;
}

void func_ov005_020bfea8(Self *self) {
    Param *param = self->param;
    int mode     = param->mode;
    int time     = param->time;
    int index    = param->index;

    self->index = index;
    Fade_Start(data_020be12c->fades[index], mode, time);
}

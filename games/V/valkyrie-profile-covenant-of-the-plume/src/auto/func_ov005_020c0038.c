/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Param {
    /* 0x00 */ u8 unk_0[0x48];
    /* 0x48 */ int id;
    /* 0x4C */ u8 unk_4C[0x2C];
    /* 0x78 */ int time;
    /* 0x7C */ int mode;
} Param;

typedef struct Fade {
    /* 0x000 */ u8 unk_0[0x1EC];
    /* 0x1EC */ int time;
    /* 0x1F0 */ u8 unk_1F0[4];
    /* 0x1F4 */ u16 mode;
    /* 0x1F6 */ u8 unk_1F6[8];
    /* 0x1FE */ u8 active;
} Fade;

typedef struct System {
    /* 0x000 */ u8 unk_0[0x9A0];
    /* 0x9A0 */ Fade *fades[2];
} System;

typedef struct Self {
    /* 0x000 */ u8 unk_0[0x20];
    /* 0x020 */ Param *param;
    /* 0x024 */ u8 unk_24[0x554];
    /* 0x578 */ int id;
} Self;

extern System *data_020be12c;

static inline void Fade_Start(Fade *fade, u16 mode, int time) {
    fade->time   = time;
    fade->mode   = mode;
    fade->active = 1;
}

void func_ov005_020c0038(Self *self) {
    Param *param = self->param;
    int id       = param->id;
    int time     = param->time;
    int mode     = param->mode;

    self->id = id;
    Fade_Start(data_020be12c->fades[id - 1], mode, time);
}

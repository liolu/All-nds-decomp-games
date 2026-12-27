/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Field {
    /* 0x000 */ u8 unk_000[0x3C];
    /* 0x03C */ void *unk_03C[24];
    /* 0x09C */ void *unk_09C[8];
    /* 0x0BC */ u8 unk_0BC[0x14];
    /* 0x0D0 */ int unk_0D0;
    /* 0x0D4 */ u8 unk_0D4[0x50];
    /* 0x124 */ void *unk_124[4];
    /* 0x134 */ u8 unk_134[0x263];
    /* 0x397 */ u8 unk_397;
    /* 0x398 */ u8 unk_398[0x80];
    /* 0x418 */ u8 unk_418[4];
    /* 0x41C */ u8 unk_41C[0x1A];
    /* 0x436 */ u8 unk_436;
    /* 0x437 */ u8 unk_437;
    /* 0x438 */ u8 unk_438;
    /* 0x439 */ u8 unk_439;
    /* 0x43A */ u8 unk_43A;
    /* 0x43B */ u8 unk_43B;
    /* 0x43C */ u8 unk_43C;
    /* 0x43D */ u8 unk_43D;
    /* 0x43E */ u8 unk_43E;
    /* 0x43F */ u8 unk_43F;
    /* 0x440 */ u8 unk_440;
    /* 0x441 */ u8 unk_441;
    /* 0x442 */ u8 unk_442;
} Field;

void func_ov006_020c1b0c(Field *self) {
    int i, j, k, l;
    for (i = 0; i < 24; i++) {
        self->unk_03C[i] = 0;
    }
    for (j = 0; j < 8; j++) {
        self->unk_09C[j] = 0;
    }
    for (k = 0; k < 4; k++) {
        self->unk_418[k] = 0;
    }
    for (l = 0; l < 4; l++) {
        self->unk_124[l] = 0;
    }
    self->unk_0D0 = 0;
    self->unk_397 = 0;
    self->unk_436 = 0;
    self->unk_437 = self->unk_439 = self->unk_43A = self->unk_43B = self->unk_43C = 0;
    self->unk_43D                                                                 = 1;
    self->unk_43E = self->unk_43F = self->unk_440 = 0;
    self->unk_441                                 = 0;
    self->unk_442                                 = 1;
}

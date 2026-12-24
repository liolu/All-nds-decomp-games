/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern int data_0209f7fc;
extern int data_020a0180;
extern int data_ov009_020c90d8;
extern int data_ov009_020c9100;

typedef struct Self {
    /* 0x00 */ void *vtable;
    /* 0x04 */ void *next;
    /* 0x08 */ void *prev;
    /* 0x0C */ void *vtable2;
    /* 0x10 */ int unk_10;
    /* 0x14 */ int unk_14;
    /* 0x18 */ int unk_18;
    /* 0x1C */ int unk_1C;
    /* 0x20 */ u8 unk_20[6];
    /* 0x26 */ u8 unk_26;
    /* 0x27 */ u8 unk_27;
    /* 0x28 */ u8 bit0 : 1;
    u8 bit1 : 1;
} Self;

Self *func_ov009_020be61c(Self *self) {
    self->vtable  = &data_0209f7fc;
    self->next    = NULL;
    self->prev    = NULL;
    self->vtable2 = &data_020a0180;
    self->vtable  = &data_ov009_020c90d8;
    self->vtable2 = &data_ov009_020c9100;
    self->unk_10  = 0;
    self->unk_14  = 0;
    self->unk_1C  = 0;
    self->unk_26  = 0;
    self->unk_27  = 0;
    self->bit0    = 0;
    self->bit1    = 0;
    return self;
}

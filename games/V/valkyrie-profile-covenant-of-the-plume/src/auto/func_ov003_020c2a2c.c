/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Game {
    /* 0x000 */ u8 unk_0[0xA48];
    /* 0xA48 */ void *unk_A48;
    /* 0xA4C */ u8 unk_A4C[0x14];
    /* 0xA60 */ void *battle;
} Game;

extern void *data_020b8260;
extern Game data_020bcc00;
extern int data_020bc98c;

typedef struct Screen {
    /* 0x00 */ u8 unk_0[0x20];
    /* 0x20 */ void *unk_20;
    /* 0x24 */ void *unk_24;
    /* 0x28 */ void *unk_28;
    /* 0x2C */ void *battle;
    /* 0x30 */ u8 unk_30[0x74];
    /* 0xA4 */ int unk_A4;
    /* 0xA8 */ int unk_A8[4];
} Screen;

void func_ov003_020c2a2c(Screen *self) {
    self->unk_20    = data_020b8260;
    self->unk_24    = data_020bcc00.unk_A48;
    self->unk_28    = &data_020bc98c;
    self->battle    = data_020bcc00.battle;
    self->unk_A4    = 0;
    self->unk_A8[0] = self->unk_A8[1] = self->unk_A8[2] = self->unk_A8[3] = 1;
}

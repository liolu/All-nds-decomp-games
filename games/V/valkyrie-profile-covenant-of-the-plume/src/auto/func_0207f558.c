/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x00 */ u16 held;
    /* 0x02 */ u16 unk_02[2];
    /* 0x06 */ u16 pressed;
    /* 0x08 */ u16 unk_08;
    /* 0x0A */ u16 repeated;
} Keys;

typedef struct {
    /* 0x00 */ u8 unk_00[0x70];
    /* 0x70 */ int flags;
    /* 0x74 */ u8 unk_74[0x38];
    /* 0xAC */ int keyState;
    /* 0xB0 */ int presses;
    /* 0xB4 */ int timer;
    /* 0xB8 */ u8 unk_B8[0x10];
    /* 0xC8 */ u16 held;
    /* 0xCA */ u16 pressed;
    /* 0xCC */ u8 unk_CC[3];
    /* 0xCF */ u8 fast;
} Message;

extern Keys data_020bd600;
extern u16 data_020b8258;

static inline Keys *Keys_Get(void) {
    return (Keys *) &data_020bd600;
}

void func_0207f558(Message *self) {
    Keys *keys    = Keys_Get();
    self->held    = keys->held;
    self->pressed = keys->pressed;
    switch (self->keyState) {
        case 0:
            self->fast    = 0;
            self->presses = self->timer = 0;
            self->keyState++;
        case 1:
            if (self->pressed & 3) {
                if (!(self->flags & 4) && self->timer < 12 && self->presses > 0) {
                    self->fast = 1;
                }
                self->presses++;
                self->timer = 0;
                self->keyState++;
            }
            break;
        case 2:
            if (!(self->held & 3)) {
                self->fast  = 0;
                self->timer = 0;
                self->keyState--;
            }
            break;
    }
    self->timer += data_020b8258;
}

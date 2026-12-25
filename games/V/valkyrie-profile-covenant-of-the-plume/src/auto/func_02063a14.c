/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Obj {
    void **vt;
    u8 pad04[0xEC - 4];
    u16 fEC;
    u8 padEE[0x100 - 0xEE];
    u8 f100;
    u8 f101;
    u8 f102;
} Obj;

void func_02063a14(Obj *self, s32 arg1) {
    u8 t;
    u8 c;

    if (arg1 >= 0x1000) {
        self->fEC &= ~0x40;
        if (self->f102 != 0) {
            self->f102 = 0;
            if (self->f101 != 0xFF) {
                self->f100 = self->f101;
                self->f101 = 0xFF;
            }
        }
        (*(void (**)(void *, s32))((u8 *) self->vt + 0x98))(self, 0x1000);
    } else if (arg1 > 0) {
        self->fEC &= ~0x40;
        if (self->f102 != 1) {
            self->f102 = 1;
            t          = self->f100;
            if (t <= 1) {
                c          = (u8) (t & 0xFF);
                self->f101 = t;
                if (c == 1) {
                    self->f100 = 3;
                }
            }
        }
        (*(void (**)(void *, s32))((u8 *) self->vt + 0x98))(self, arg1);
    } else {
        self->fEC |= 0x40;
        if (self->f102 != 0) {
            self->f102 = 0;
            if (self->f101 != 0xFF) {
                self->f100 = self->f101;
                self->f101 = 0xFF;
            }
        }
        (*(void (**)(void *, s32))((u8 *) self->vt + 0x98))(self, 0);
    }
}

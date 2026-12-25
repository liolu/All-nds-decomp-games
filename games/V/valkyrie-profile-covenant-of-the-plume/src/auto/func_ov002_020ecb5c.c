/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Ov002Self {
    u8 p0[0x1c];
    u16 f1c;
    u8 p1[0x54 - 0x1e];
    u8 f54;
    u8 p2[0x7a - 0x55];
    u8 f7a;
    u8 p3[0xc6 - 0x7b];
    u8 fc6;
    u8 fc7;
    u8 fc8;
    u8 fc9;
    u8 p4[0xcc - 0xca];
    u8 fcc;
} Ov002Self;

extern u16 data_020b8258;
extern u8 data_ov002_020f2640[];
void func_ov002_020ecb5c(Ov002Self *self) {
    s32 j;
    s32 m;
    s32 t;

    m = data_020b8258;
    if (m >= self->fcc) {
        self->fcc = 0;
    } else {
        self->fcc = (u8) (self->fcc - m);
    }
    if (self->fcc != 0) {
        return;
    }
    if (self->fc8 == self->fc9) {
        return;
    }
    j = 1;
    for (;;) {
        if (self->fc6 == 1) {
            t = data_ov002_020f2640[self->fc7];
            if (self->fc8 + t > 0xf8) {
                self->fc8 = 0xf8;
            } else {
                self->fc8 += t;
            }
        } else if (self->fc6 == 2) {
            t = data_ov002_020f2640[self->fc7];
            if (self->fc8 - t <= 0) {
                self->fc8 = 0;
            } else {
                self->fc8 -= t;
            }
        }
        if (j == data_020b8258) {
            break;
        }
        j += 1;
    }
    if ((self->fc8 >> 3) != 0) {
        self->f7a = 1;
        if (self->f7a != 0) {
            self->f1c = (u16) (self->f1c & ~1);
        } else {
            self->f1c = (u16) (self->f1c | 1);
        }
        self->f54 = (u8) (self->fc8 >> 3);
    } else {
        self->f7a = 0;
        if (self->f7a != 0) {
            self->f1c = (u16) (self->f1c & ~1);
        } else {
            self->f1c = (u16) (self->f1c | 1);
        }
    }
}

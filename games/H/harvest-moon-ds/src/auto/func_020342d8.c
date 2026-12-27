/* compiler: 2.0/sp1p5 */
#include "m2c.h"
typedef struct {
    s32 v[5];
} Tbl;
struct G {
    u8 p[0x8e5c];
    u8 f8e5c;
};
struct Obj {
    u8 p0[0x1da4];
    u8 f1da4[0x37f8 - 0x1da4];
    u8 f37f8[0xbab0 - 0x37f8];
    u32 n;
};
extern struct G *data_021c8c5c;
extern Tbl data_02152c24, data_02152c38, data_02152c4c, data_02152c60, data_02152c74;
extern u8 data_0218435c[];
extern u8 data_02184364[];
extern u8 data_02184380[];
extern u8 data_0218438c[];
extern u8 data_021843a4[];
extern u8 data_021843b8[];
extern u8 data_021843d4[];
extern u8 data_021843ec[];
extern u8 data_02184408[];
extern u8 data_02184418[];
extern void func_0202bfbc(void *, void *, s32, s32, void *, ...);

void func_020342d8(struct Obj *self) {
    Tbl a = data_02152c24;
    Tbl b = data_02152c38;
    Tbl c = data_02152c4c;
    Tbl d = data_02152c60;
    Tbl e = data_02152c74;
    u8 k  = data_021c8c5c->f8e5c;
    if (k == 2) {
        if (self->n < 5) {
            func_0202bfbc(self->f37f8, self->f1da4, 4, 1, data_0218435c, a.v[self->n]);
        } else {
            func_0202bfbc(self->f37f8, self->f1da4, 4, 1, data_02184364);
        }
    } else if (k == 3) {
        if (self->n < 5) {
            func_0202bfbc(self->f37f8, self->f1da4, 4, 1, data_02184380, b.v[self->n]);
        } else {
            func_0202bfbc(self->f37f8, self->f1da4, 4, 1, data_0218438c);
        }
    } else if (k == 4) {
        if (self->n < 5) {
            func_0202bfbc(self->f37f8, self->f1da4, 4, 1, data_021843a4, c.v[self->n]);
        } else {
            func_0202bfbc(self->f37f8, self->f1da4, 4, 1, data_021843b8);
        }
    } else if (k == 5) {
        if (self->n < 5) {
            func_0202bfbc(self->f37f8, self->f1da4, 4, 1, data_021843d4, d.v[self->n]);
        } else {
            func_0202bfbc(self->f37f8, self->f1da4, 4, 1, data_021843ec);
        }
    } else if (k == 1) {
        if (self->n < 5) {
            func_0202bfbc(self->f37f8, self->f1da4, 4, 1, data_02184408, e.v[self->n]);
        } else {
            func_0202bfbc(self->f37f8, self->f1da4, 4, 1, data_02184418);
        }
    }
}

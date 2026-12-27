/* compiler: 2.0/sp1p5 */
#include "m2c.h"
typedef struct {
    s32 v[5];
} Tbl;
struct G {
    u8 p[0x8e60];
    u8 f8e5c;
};
struct Obj {
    u8 p0[0x1da4];
    u8 f1da4[0x37f8 - 0x1da4];
    u8 f37f8[0xbac8 - 0x37f8];
    u32 n;
};
extern struct G *data_021c0e20;
extern Tbl data_0214aeb0, data_0214aec4, data_0214aed8, data_0214aeec, data_0214af00;
extern u8 data_0217bc94[];
extern u8 data_0217bc9c[];
extern u8 data_0217bcb8[];
extern u8 data_0217bcc4[];
extern u8 data_0217bcdc[];
extern u8 data_0217bcf0[];
extern u8 data_0217bd0c[];
extern u8 data_0217bd1c[];
extern u8 data_0217bd38[];
extern u8 data_0217bd48[];
extern void func_0202d68c(void *, void *, s32, s32, void *, ...);

void func_02035af4(struct Obj *self) {
    Tbl a = data_0214aeb0;
    Tbl b = data_0214aec4;
    Tbl c = data_0214aed8;
    Tbl d = data_0214aeec;
    Tbl e = data_0214af00;
    u8 k  = data_021c0e20->f8e5c;
    if (k == 2) {
        if (self->n < 5) {
            func_0202d68c(self->f37f8, self->f1da4, 4, 1, data_0217bc94, a.v[self->n]);
        } else {
            func_0202d68c(self->f37f8, self->f1da4, 4, 1, data_0217bc9c);
        }
    } else if (k == 3) {
        if (self->n < 5) {
            func_0202d68c(self->f37f8, self->f1da4, 4, 1, data_0217bcb8, b.v[self->n]);
        } else {
            func_0202d68c(self->f37f8, self->f1da4, 4, 1, data_0217bcc4);
        }
    } else if (k == 4) {
        if (self->n < 5) {
            func_0202d68c(self->f37f8, self->f1da4, 4, 1, data_0217bcdc, c.v[self->n]);
        } else {
            func_0202d68c(self->f37f8, self->f1da4, 4, 1, data_0217bcf0);
        }
    } else if (k == 5) {
        if (self->n < 5) {
            func_0202d68c(self->f37f8, self->f1da4, 4, 1, data_0217bd0c, d.v[self->n]);
        } else {
            func_0202d68c(self->f37f8, self->f1da4, 4, 1, data_0217bd1c);
        }
    } else if (k == 1) {
        if (self->n < 5) {
            func_0202d68c(self->f37f8, self->f1da4, 4, 1, data_0217bd38, e.v[self->n]);
        } else {
            func_0202d68c(self->f37f8, self->f1da4, 4, 1, data_0217bd48);
        }
    }
}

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
extern struct G *data_021cba20;
extern Tbl data_021559d4, data_021559e8, data_021559fc, data_02155a10, data_02155a24;
extern u8 data_02186fd8[];
extern u8 data_02186fe0[];
extern u8 data_02186ffc[];
extern u8 data_02187008[];
extern u8 data_02187020[];
extern u8 data_02187034[];
extern u8 data_02187050[];
extern u8 data_02187068[];
extern u8 data_02187084[];
extern u8 data_02187094[];
extern void func_0202c9b8(void *, void *, s32, s32, void *, ...);

void func_02034cd0(struct Obj *self) {
    Tbl a = data_021559d4;
    Tbl b = data_021559e8;
    Tbl c = data_021559fc;
    Tbl d = data_02155a10;
    Tbl e = data_02155a24;
    u8 k  = data_021cba20->f8e5c;
    if (k == 2) {
        if (self->n < 5) {
            func_0202c9b8(self->f37f8, self->f1da4, 4, 1, data_02186fd8, a.v[self->n]);
        } else {
            func_0202c9b8(self->f37f8, self->f1da4, 4, 1, data_02186fe0);
        }
    } else if (k == 3) {
        if (self->n < 5) {
            func_0202c9b8(self->f37f8, self->f1da4, 4, 1, data_02186ffc, b.v[self->n]);
        } else {
            func_0202c9b8(self->f37f8, self->f1da4, 4, 1, data_02187008);
        }
    } else if (k == 4) {
        if (self->n < 5) {
            func_0202c9b8(self->f37f8, self->f1da4, 4, 1, data_02187020, c.v[self->n]);
        } else {
            func_0202c9b8(self->f37f8, self->f1da4, 4, 1, data_02187034);
        }
    } else if (k == 5) {
        if (self->n < 5) {
            func_0202c9b8(self->f37f8, self->f1da4, 4, 1, data_02187050, d.v[self->n]);
        } else {
            func_0202c9b8(self->f37f8, self->f1da4, 4, 1, data_02187068);
        }
    } else if (k == 1) {
        if (self->n < 5) {
            func_0202c9b8(self->f37f8, self->f1da4, 4, 1, data_02187084, e.v[self->n]);
        } else {
            func_0202c9b8(self->f37f8, self->f1da4, 4, 1, data_02187094);
        }
    }
}

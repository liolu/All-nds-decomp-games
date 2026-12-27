#include "m2c.h"
struct Q {
    u8 pad[8];
    u16 a, b;
    s32 c;
    s32 d;
};
struct G {
    u8 p0[0xFE0];
    s8 map;
    u8 p1[0x8e40 - 0xFE1];
    u8 pq[0x14];
    s32 e50;
};
struct O {
    s32 a, b, c;
};
extern "C" {
extern u8 *data_021c0e20;
extern u8 data_022bcf4c[];
s32 func_020f7534(void);
s32 func_020f754c(void);
void func_02125760(void *, s32, s32, void *, s32);
void func_0210ff8c(O *self) {
    Q *q  = (Q *) (data_021c0e20 + 0xe40 + 0x8000);
    s32 n = *(s32 *) (data_021c0e20 + 0x8e40);
    if (n != *(s8 *) (data_021c0e20 + 0xFE0)) {
        return;
    }
    if (n > 0x39 && n < 0x41) {
        if (q->a != func_020f7534()) {
            return;
        }
        q = (Q *) (data_021c0e20 + 0xe40 + 0x8000);
        if (q->b != func_020f754c()) {
            return;
        }
    }
    q = (Q *) (data_021c0e20 + 0xe40 + 0x8000);
    if (q->c != 0) {
        return;
    }
    self->a = q->d;
    self->b = *(s32 *) (data_021c0e20 + 0x8e54);
    func_02125760(data_022bcf4c, 3, (u16) ((u16) (self->b >> 8) + (u16) (self->c >> 8)), self, 0);
}
}

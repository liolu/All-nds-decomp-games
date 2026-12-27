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
    u8 p1[0x8E3C - 0xFE1];
    u8 pq[0x14];
    s32 e50;
};
struct O {
    s32 a, b, c;
};
extern "C" {
extern u8 *data_021c8c5c;
extern u8 data_022c4ccc[];
s32 func_02100a8c(void);
s32 func_02100aa4(void);
void func_0212d7e8(void *, s32, s32, void *, s32);
void func_021185b8(O *self) {
    Q *q  = (Q *) (data_021c8c5c + 0x23C + 0x8C00);
    s32 n = *(s32 *) (data_021c8c5c + 0x8E3C);
    if (n != *(s8 *) (data_021c8c5c + 0xFE0)) {
        return;
    }
    if (n > 0x39 && n < 0x41) {
        if (q->a != func_02100a8c()) {
            return;
        }
        q = (Q *) (data_021c8c5c + 0x23C + 0x8C00);
        if (q->b != func_02100aa4()) {
            return;
        }
    }
    q = (Q *) (data_021c8c5c + 0x23C + 0x8C00);
    if (q->c != 0) {
        return;
    }
    self->a = q->d;
    self->b = *(s32 *) (data_021c8c5c + 0x8E50);
    func_0212d7e8(data_022c4ccc, 3, (u16) ((u16) (self->b >> 8) + (u16) (self->c >> 8)), self, 0);
}
}

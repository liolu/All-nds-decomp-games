#include "m2c.h"
struct T {
    u16 p0;
    u16 p2;
    u16 size;
    u16 p6;
};
struct N {
    u8 p0[2];
    u8 b2;
    u8 b3;
    u8 b4;
    u8 p5[3];
    s32 f8;
};
struct M {
    s32 a, b;
};
struct U {
    u16 size, x, y, z;
};
extern "C" {
extern N *func_021253c8(void *, s32, s32);
extern s32 func_02127350(M, T *);
extern T data_021580c0[];
extern const U data_021580c4[];
extern M data_022bcb74;
s32 func_02125330(void *self, s32 id, s32 flag) {
    N *n = func_021253c8(self, 5, id);
    if (flag) {
        n->b2++;
    } else {
        n->b3++;
    }
    if (n->f8 == 0) {
        s32 r = func_02127350(data_022bcb74, &data_021580c0[id]);
        n->f8 = r;
        n->b4 = (data_021580c4[id].size + 0x3FF) / 1024;
    }
    return n->f8;
}
}

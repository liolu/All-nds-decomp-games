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
extern N *func_02119204(void *, s32, s32);
extern s32 func_0211bb20(M, T *);
extern T data_0214b2ac[];
extern const U data_0214b2b0[];
extern M data_022cb960;
s32 func_0211916c(void *self, s32 id, s32 flag) {
    N *n = func_02119204(self, 5, id);
    if (flag) {
        n->b2++;
    } else {
        n->b3++;
    }
    if (n->f8 == 0) {
        s32 r = func_0211bb20(data_022cb960, &data_0214b2ac[id]);
        n->f8 = r;
        n->b4 = (data_0214b2b0[id].size + 0x3FF) / 1024;
    }
    return n->f8;
}
}

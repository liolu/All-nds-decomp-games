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
extern N *func_021304dc(void *, s32, s32);
extern s32 func_021322bc(M, T *);
extern T data_02163cd8[];
extern M data_022bfdac;
extern const U data_02163cdc[];
s32 func_02130748(void *self, s32 id, s32 flag) {
    N *n = func_021304dc(self, 2, id);
    if (flag) {
        if (n->b2 < 200) {
            n->b2++;
        }
    } else {
        if (n->b3 < 200) {
            n->b3++;
        }
    }
    if (n->f8 == 0) {
        s32 r = func_021322bc(data_022bfdac, &data_02163cd8[id]);
        n->f8 = r;
        n->b4 = (data_02163cdc[id].size + 0x3FF) / 1024;
    }
    return n->f8;
}
}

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
extern N *func_0212d450(void *, s32, s32);
extern s32 func_0212f3d8(M, T *);
extern T data_02160250[];
extern const U data_02160254[];
extern M data_022c499c;
s32 func_0212d320(void *self, s32 id, s32 flag) {
    N *n = func_0212d450(self, 4, id);
    if (flag) {
        n->b2++;
    } else {
        n->b3++;
    }
    if (n->f8 == 0) {
        s32 r = func_0212f3d8(data_022c499c, &data_02160250[id]);
        n->f8 = r;
        n->b4 = (data_02160254[id].size + 0x3FF) / 1024;
    }
    return n->f8;
}
}

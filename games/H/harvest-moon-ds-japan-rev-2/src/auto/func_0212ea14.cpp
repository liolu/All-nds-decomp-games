/* compiler: 1.2/base */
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
extern N *func_0212e7c0(void *, s32, s32);
extern s32 func_02130554(M, T *);
extern T data_021620c8[];
extern M data_022be1c4;
extern const U data_021620cc[];
s32 func_0212ea14(void *self, s32 id, s32 flag) {
    N *n = func_0212e7c0(self, 2, id);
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
        s32 r = func_02130554(data_022be1c4, &data_021620c8[id]);
        n->f8 = r;
        n->b4 = (data_021620cc[id].size + 0x3FF) / 1024;
    }
    return n->f8;
}
}

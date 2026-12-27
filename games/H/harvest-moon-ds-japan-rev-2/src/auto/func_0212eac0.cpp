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
extern "C" {
extern s32 func_020a288c(void);
extern s32 func_020b2314(void);
extern s32 func_020b22e4(void);
extern N *func_0212e7c0(void *, s32, s32);
extern s32 func_02130554(M, T *);
extern T data_02162200[];
extern T data_02161f70[];
extern T data_02161ed0[];
extern M data_022be1bc;
s32 func_0212eac0(void *self, s32 id, s32 flag) {
    T *t;
    if (id < 0x37) {
        switch (id) {
            case 1: {
                s32 a = func_020b22e4();
                s32 b = func_020b2314();
                t     = &data_02161f70[a + b * 3];
                id += a << 8;
                break;
            }
            case 11: {
                s32 a = func_020a288c();
                t     = &data_02161f70[a + 0xF];
                id += a << 8;
                break;
            }
            case 12: {
                s32 a = func_020a288c();
                t     = &data_02161f70[a + 0x11];
                id += a << 8;
                break;
            }
            default:
                t = &data_02162200[id];
                break;
        }
    } else if (id >= 0x53) {
        if (id < 0xA7) {
            s32 r = (id - 0x53) % 12;
            t     = &data_02161ed0[r == 0 ? 1 : 0];
            id    = r == 0 ? 0x53 : 0x54;
        } else if (id < 0xAF) {
            t = &data_02161ed0[id - 0xA5];
        }
    }
    N *n = func_0212e7c0(self, 1, id);
    if (flag) {
        n->b2++;
    } else {
        n->b3++;
    }
    if (n->f8 == 0) {
        n->f8 = func_02130554(data_022be1bc, t);
        n->b4 = (t->size + 0x3FF) / 1024;
    }
    return n->f8;
}
}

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
extern s32 func_020ac530(void);
extern s32 func_020badb0(void);
extern s32 func_020badd0(void);
extern N *func_021303a8(void *, s32, s32);
extern s32 func_02132330(M, T *);
extern T data_02162f18[];
extern T data_02162c88[];
extern T data_02162be8[];
extern M data_022c774c;
s32 func_0212ffbc(void *self, s32 id, s32 flag) {
    T *t;
    if (id < 0x37) {
        switch (id) {
            case 1: {
                s32 a = func_020badd0();
                s32 b = func_020badb0();
                t     = &data_02162c88[a + b * 3];
                id += a << 8;
                break;
            }
            case 11: {
                s32 a = func_020ac530();
                t     = &data_02162c88[a + 0xF];
                id += a << 8;
                break;
            }
            case 12: {
                s32 a = func_020ac530();
                t     = &data_02162c88[a + 0x11];
                id += a << 8;
                break;
            }
            default:
                t = &data_02162f18[id];
                break;
        }
    } else if (id >= 0x53) {
        if (id < 0xA7) {
            s32 r = (id - 0x53) % 12;
            t     = &data_02162be8[r == 0 ? 1 : 0];
            id    = r == 0 ? 0x53 : 0x54;
        } else if (id < 0xAF) {
            t = &data_02162be8[id - 0xA5];
        }
    }
    N *n = func_021303a8(self, 1, id);
    if (flag) {
        n->b2++;
    } else {
        n->b3++;
    }
    if (n->f8 == 0) {
        n->f8 = func_02132330(data_022c774c, t);
        n->b4 = (t->size + 0x3FF) / 1024;
    }
    return n->f8;
}
}

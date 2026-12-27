#include "m2c.h"
extern "C" {
extern u8 data_02174a7c[], data_021766a8[], data_0218a220[], data_02154360[];
extern u16 data_0219d5e8[];
void func_020bde78(void *);
void func_020bdf00(void *);
void func_020bde88(void *, const void *);
void func_020f15f0(void *, s32);
void func_020bdfb8(void *, s32, s32);
void func_020bdfa4(void *, s32, void *);
void *func_020bf270(s32);
void func_020bf288(void *);
s32 func_020c06e4(s32, s32);
void func_020b541c(s32, void *, void *, s32, s32);
void func_020b53ac(s32, s32, s32, s32);
void func_020b5738(s32, s32, s32);
void func_020b5790(s32, s32, s32);
void func_020b5818(s32, void *, void *, s32);
}
struct Base {
    u8 *vt;
    u8 pad[0x48];
    inline Base() {
        vt = data_02174a7c;
        func_020bde78(this);
    }
    inline ~Base() {
        vt = data_02174a7c;
        func_020bdf00(this);
    }
};
struct File : Base {
    inline File(const void *n) {
        vt = data_021766a8;
        func_020bde88(this, n);
    }
};
struct Pr {
    u8 a, b;
};
struct R {
    u8 x0, y0, x1, y1;
    s32 f4;
};
extern "C" void func_020b5940(s32 n) {
    File f(data_0218a220);
    Pr *buf = (Pr *) func_020bf270(0x34);
    s32 off = n * 0x34;
    R *start;
    R *end;
    s32 sum;
    R *p;
    Pr *q;
    s32 j;
    u8 *tp;
    s32 i;
    for (i = 0; i < 6; i++) {
        start = (R *) ((u8 *) data_0219d5e8 + data_0219d5e8[i]);
        end   = (R *) ((u8 *) data_0219d5e8 + data_0219d5e8[i + 1]);
        sum   = 0;
        for (p = start; p < end; p++) {
            sum += (p->x1 - p->x0) * (p->y1 - p->y0);
        }
        if (sum) {
            func_020f15f0(&f, i);
            func_020bdfb8(&f, off, 1);
            func_020bdfa4(&f, 0x34, buf);
            tp = data_02154360;
            q  = buf;
            for (j = 0; j < 0x1a; j++, tp++, q++) {
                s32 v = func_020c06e4(q->a, q->b);
                s32 t = *tp;
                if (j < 3) {
                    func_020b541c(i, start, end, t, v);
                } else if (j < 0x17) {
                    func_020b53ac(start->f4, sum, t, v);
                } else {
                    switch (j) {
                        case 0x17:
                            func_020b5738(start->f4, sum, v);
                            break;
                        case 0x18:
                            func_020b5790(start->f4, sum, v);
                            break;
                        case 0x19:
                            if (v) {
                                func_020b5818(i, start, end, v);
                            }
                            break;
                    }
                }
            }
        }
    }
    func_020bf288(buf);
}

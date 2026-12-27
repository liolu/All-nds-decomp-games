#include "m2c.h"
extern "C" {
extern u8 data_0217c70c[], data_02181068[], data_021926a0[], data_0215c088[];
extern u16 data_021a5444[];
void func_020c7724(void *);
void func_020c77ac(void *);
void func_020c7734(void *, const void *);
void func_020fab70(void *, s32);
void func_020c7864(void *, s32, s32);
void func_020c7850(void *, s32, void *);
void *func_020c8b1c(s32);
void func_020c8b34(void *);
s32 func_020c9f90(s32, s32);
void func_020bf48c(s32, void *, void *, s32, s32);
void func_020bf424(s32, s32, s32, s32);
void func_020bf7a8(s32, s32, s32);
void func_020bf800(s32, s32, s32);
void func_020bf888(s32, void *, void *, s32);
}
struct Base {
    u8 *vt;
    u8 pad[0x48];
    inline Base() {
        vt = data_0217c70c;
        func_020c7724(this);
    }
    inline ~Base() {
        vt = data_0217c70c;
        func_020c77ac(this);
    }
};
struct File : Base {
    inline File(const void *n) {
        vt = data_02181068;
        func_020c7734(this, n);
    }
};
struct Pr {
    u8 a, b;
};
struct R {
    u8 x0, y0, x1, y1;
    s32 f4;
};
extern "C" void func_020bf9b0(s32 n) {
    File f(data_021926a0);
    Pr *buf = (Pr *) func_020c8b1c(0x34);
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
        start = (R *) ((u8 *) data_021a5444 + data_021a5444[i]);
        end   = (R *) ((u8 *) data_021a5444 + data_021a5444[i + 1]);
        sum   = 0;
        for (p = start; p < end; p++) {
            sum += (p->x1 - p->x0) * (p->y1 - p->y0);
        }
        if (sum) {
            func_020fab70(&f, i);
            func_020c7864(&f, off, 1);
            func_020c7850(&f, 0x34, buf);
            tp = data_0215c088;
            q  = buf;
            for (j = 0; j < 0x1a; j++, tp++, q++) {
                s32 v = func_020c9f90(q->a, q->b);
                s32 t = *tp;
                if (j < 3) {
                    func_020bf48c(i, start, end, t, v);
                } else if (j < 0x17) {
                    func_020bf424(start->f4, sum, t, v);
                } else {
                    switch (j) {
                        case 0x17:
                            func_020bf7a8(start->f4, sum, v);
                            break;
                        case 0x18:
                            func_020bf800(start->f4, sum, v);
                            break;
                        case 0x19:
                            if (v) {
                                func_020bf888(i, start, end, v);
                            }
                            break;
                    }
                }
            }
        }
    }
    func_020c8b34(buf);
}

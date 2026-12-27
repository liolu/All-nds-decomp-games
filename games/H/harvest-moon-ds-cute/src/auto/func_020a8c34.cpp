#include "m2c.h"
extern "C" {
extern u8 data_02169800[], data_0216abf4[], data_02176400[], data_021475c4[];
extern u16 data_021891d8[];
void func_020b09e4(void *);
void func_020b0a6c(void *);
void func_020b09f4(void *, const void *);
void func_020e3a68(void *, s32);
void func_020b0b24(void *, s32, s32);
void func_020b0b10(void *, s32, void *);
void *func_020b1dd4(s32);
void func_020b1dec(void *);
s32 func_020b3248(s32, s32);
void func_020a86f8(s32, void *, void *, s32, s32);
void func_020a8680(s32, s32, s32, s32);
void func_020a8a20(s32, s32, s32);
void func_020a8a78(s32, s32, s32);
void func_020a8b0c(s32, void *, void *, s32);
}
struct Base {
    u8 *vt;
    u8 pad[0x48];
    inline Base() {
        vt = data_02169800;
        func_020b09e4(this);
    }
    inline ~Base() {
        vt = data_02169800;
        func_020b0a6c(this);
    }
};
struct File : Base {
    inline File(const void *n) {
        vt = data_0216abf4;
        func_020b09f4(this, n);
    }
};
struct Pr {
    u8 a, b;
};
struct R {
    u8 x0, y0, x1, y1;
    s32 f4;
};
extern "C" void func_020a8c34(s32 n) {
    File f(data_02176400);
    Pr *buf = (Pr *) func_020b1dd4(0x34);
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
        start = (R *) ((u8 *) data_021891d8 + data_021891d8[i]);
        end   = (R *) ((u8 *) data_021891d8 + data_021891d8[i + 1]);
        sum   = 0;
        for (p = start; p < end; p++) {
            sum += (p->x1 - p->x0) * (p->y1 - p->y0);
        }
        if (sum) {
            func_020e3a68(&f, i);
            func_020b0b24(&f, off, 1);
            func_020b0b10(&f, 0x34, buf);
            tp = data_021475c4;
            q  = buf;
            for (j = 0; j < 0x1a; j++, tp++, q++) {
                s32 v = func_020b3248(q->a, q->b);
                s32 t = *tp;
                if (j < 3) {
                    func_020a86f8(i, start, end, t, v);
                } else if (j < 0x17) {
                    func_020a8680(start->f4, sum, t, v);
                } else {
                    switch (j) {
                        case 0x17:
                            func_020a8a20(start->f4, sum, v);
                            break;
                        case 0x18:
                            func_020a8a78(start->f4, sum, v);
                            break;
                        case 0x19:
                            if (v) {
                                func_020a8b0c(i, start, end, v);
                            }
                            break;
                    }
                }
            }
        }
    }
    func_020b1dec(buf);
}

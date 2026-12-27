#include "m2c.h"
extern "C" {
extern u8 data_0217f4ac[], data_02180fa0[], data_021952f4[], data_0215ee38[];
extern u16 data_021a81fc[];
void func_020c8d54(void *);
void func_020c8ddc(void *);
void func_020c8d64(void *, const void *);
void func_020fc578(void *, s32);
void func_020c8e94(void *, s32, s32);
void func_020c8e80(void *, s32, void *);
void *func_020ca14c(s32);
void func_020ca164(void *);
s32 func_020cb5c0(s32, s32);
void func_020c02f8(s32, void *, void *, s32, s32);
void func_020c0288(s32, s32, s32, s32);
void func_020c0614(s32, s32, s32);
void func_020c066c(s32, s32, s32);
void func_020c06f4(s32, void *, void *, s32);
}
struct Base {
    u8 *vt;
    u8 pad[0x48];
    inline Base() {
        vt = data_0217f4ac;
        func_020c8d54(this);
    }
    inline ~Base() {
        vt = data_0217f4ac;
        func_020c8ddc(this);
    }
};
struct File : Base {
    inline File(const void *n) {
        vt = data_02180fa0;
        func_020c8d64(this, n);
    }
};
struct Pr {
    u8 a, b;
};
struct R {
    u8 x0, y0, x1, y1;
    s32 f4;
};
extern "C" void func_020c081c(s32 n) {
    File f(data_021952f4);
    Pr *buf = (Pr *) func_020ca14c(0x34);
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
        start = (R *) ((u8 *) data_021a81fc + data_021a81fc[i]);
        end   = (R *) ((u8 *) data_021a81fc + data_021a81fc[i + 1]);
        sum   = 0;
        for (p = start; p < end; p++) {
            sum += (p->x1 - p->x0) * (p->y1 - p->y0);
        }
        if (sum) {
            func_020fc578(&f, i);
            func_020c8e94(&f, off, 1);
            func_020c8e80(&f, 0x34, buf);
            tp = data_0215ee38;
            q  = buf;
            for (j = 0; j < 0x1a; j++, tp++, q++) {
                s32 v = func_020cb5c0(q->a, q->b);
                s32 t = *tp;
                if (j < 3) {
                    func_020c02f8(i, start, end, t, v);
                } else if (j < 0x17) {
                    func_020c0288(start->f4, sum, t, v);
                } else {
                    switch (j) {
                        case 0x17:
                            func_020c0614(start->f4, sum, v);
                            break;
                        case 0x18:
                            func_020c066c(start->f4, sum, v);
                            break;
                        case 0x19:
                            if (v) {
                                func_020c06f4(i, start, end, v);
                            }
                            break;
                    }
                }
            }
        }
    }
    func_020ca164(buf);
}

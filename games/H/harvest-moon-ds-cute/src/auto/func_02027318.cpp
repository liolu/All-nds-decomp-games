/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
struct Str;
extern "C" {
void func_020116d8(Str *);
s8 *func_020b1de0(s32);
void func_020b1df8(s8 *);
void func_02134f04(s8 *, s32, s32);
extern u8 data_0216a928[];
extern u8 data_0216e420[];
}
class VStr {
public:
    virtual void d0();
    virtual void d1();
    virtual s8 *v2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v6();
    virtual s8 *v7(u32);
    virtual s8 *v8(u32);
    virtual s32 v9();
};
struct Str {
    u8 *vt;
    s32 size;
    s8 *p;
    Str(s32 n) :
        p(0),
        vt(data_0216a928),
        size(n) {
        Str *self = this;
        self->p   = func_020b1de0(n);
    }
    ~Str() {
        vt = data_0216a928;
        if (((VStr *) this)->v9() == 0) {
            func_020b1df8(p);
            size = 0;
        }
        func_020116d8(this);
    }
};
extern "C" void func_02027318(VStr *self, s32 val, s32 pad) {
    s32 n = self->v6();
    func_02134f04(self->v2(), data_0216e420[8], n);
    u32 i;
    if (val != 0) {
        Str tmp(self->v6());
        i       = 0;
        s32 neg = val < 0;
        u32 len = (neg ? tmp.size - 1 : tmp.size) - 1;
        if (neg) {
            val *= -1;
        }
        while (val != 0 && i < len) {
            *((VStr *) &tmp)->v7(i) = val % 10 + '0';
            val /= 10;
            i++;
        }
        if (neg) {
            *((VStr *) &tmp)->v7(i) = '-';
            i++;
        }
        if (pad != 0) {
            for (; i < len; i++) {
                *((VStr *) &tmp)->v7(i) = ' ';
            }
        }
        for (u32 j = 0; j < i; j++) {
            *self->v7(j) = *((VStr *) &tmp)->v8(i - (j + 1));
        }
    } else {
        u32 m;
        i = 0;
        if (pad != 0) {
            m = self->v6() - 1;
            m = m - 1;
            if (m) {
                do {
                    *self->v7(i) = ' ';
                    i++;
                } while (i < m);
            }
        }
        *self->v7(0) = '0';
    }
}

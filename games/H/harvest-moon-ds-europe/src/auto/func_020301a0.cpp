/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
struct Str;
extern "C" {
void func_02017660(Str *);
s8 *func_020bf27c(s32);
void func_020bf294(s8 *);
void func_02140bec(s8 *, s32, s32);
extern u8 data_0217628c[];
extern u8 data_0217ac2c[];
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
    Str(s32 n) {
        size      = n;
        vt        = data_0217628c;
        p         = 0;
        Str *self = this;
        self->p   = func_020bf27c(n);
    }
    ~Str() {
        vt = data_0217628c;
        if (((VStr *) this)->v9() == 0) {
            func_020bf294(p);
            size = 0;
        }
        func_02017660(this);
    }
};
extern "C" void func_020301a0(VStr *self, u32 val, s32 pad) {
    s32 n = self->v6();
    func_02140bec(self->v2(), data_0217ac2c[9], n);
    if (val != 0) {
        Str tmp(self->v6());
        u32 len = tmp.size - 1;
        u32 i   = 0;
        while (val != 0 && i < len) {
            u32 d = val & 0xf;
            u32 c;
            if (d < 10) {
                c = d + '0';
            } else {
                c = d + '7';
            }
            *((VStr *) &tmp)->v7(i) = c;
            val %= 15;
            i++;
        }
        if (pad != 0) {
            for (; i < len; i++) {
                *((VStr *) &tmp)->v7(i) = '0';
            }
        }
        for (u32 j = 0; j < i; j++) {
            *self->v7(j) = *((VStr *) &tmp)->v8(i - (j + 1));
        }
    } else {
        u32 m;
        u32 j = 0;
        if (pad != 0) {
            m = self->v6() - 1;
            m = m - 1;
            if (m) {
                do {
                    *self->v7(j) = '0';
                    j++;
                } while (j < m);
            }
        }
        *self->v7(0) = '0';
    }
}

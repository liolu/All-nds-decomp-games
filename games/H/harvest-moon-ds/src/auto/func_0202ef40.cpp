/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
struct Str;
extern "C" {
void func_02016140(Str *);
s8 *func_020c8b28(s32);
void func_020c8b40(s8 *);
void func_021486f4(s8 *, s32, s32);
extern u8 data_0217df34[];
extern u8 data_02183364[];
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
        vt        = data_0217df34;
        p         = 0;
        Str *self = this;
        self->p   = func_020c8b28(n);
    }
    ~Str() {
        vt = data_0217df34;
        if (((VStr *) this)->v9() == 0) {
            func_020c8b40(p);
            size = 0;
        }
        func_02016140(this);
    }
};
extern "C" void func_0202ef40(VStr *self, u32 val, s32 pad) {
    s32 n = self->v6();
    func_021486f4(self->v2(), data_02183364[0xb], n);
    if (val != 0) {
        Str tmp(self->v6());
        u32 len = (tmp.size - 1) & ~1;
        u32 i   = 0;
        while (val != 0 && i < len) {
            u32 d                       = val & 0xf;
            u16 c                       = d < 10 ? d + 0x824f : d + 0x8256;
            *((VStr *) &tmp)->v7(i)     = (c & 0xff00) >> 8;
            *((VStr *) &tmp)->v7(i + 1) = c;
            val %= 15;
            i += 2;
        }
        if (pad != 0) {
            for (; i < len; i += 2) {
                *((VStr *) &tmp)->v7(i)     = 0x82;
                *((VStr *) &tmp)->v7(i + 1) = 0x4f;
            }
        }
        u32 k, j;
        for (j = 0; j < i; j += 2) {
            k            = j + 1;
            *self->v7(j) = *((VStr *) &tmp)->v8(i - (k + 1));
            *self->v7(k) = *((VStr *) &tmp)->v8(i - k);
        }
    } else {
        u32 j = 0;
        if (pad != 0) {
            u32 m = (u32) (self->v6() - 1) / 2 * 2;
            m     = m - 2;
            if (m) {
                do {
                    *self->v7(j)     = 0x82;
                    *self->v7(j + 1) = 0x4f;
                    j += 2;
                } while (j < m);
            }
        }
        *self->v7(0) = 0x82;
        *self->v7(1) = 0x4f;
    }
}

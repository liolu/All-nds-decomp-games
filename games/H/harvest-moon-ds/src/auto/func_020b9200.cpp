/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
/* Matches. */
#include "m2c.h"
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual u32 *v5();
};
struct Ref {
    s8 *vt;
    V *p;
    u32 idx;
};
extern "C" {
extern s8 data_0219106c[];
extern s8 *data_021c8c5c;
void func_020a759c(Ref *, s8 *, s32);
}
static inline void setbit(u32 *b, u32 n, bool val) {
    u32 i   = n >> 5;
    u32 one = 1;
    u32 s   = n & 0x1F;
    if (val) {
        b[i] |= one << s;
    } else {
        b[i] &= ~(one << s);
    }
}
struct Flag : Ref {
    bool v;
    Flag(s32 k) {
        func_020a759c(this, data_021c8c5c + 0x743C, k);
        vt = data_0219106c;
        v  = 1;
    }
    void apply() {
        setbit(p->v5(), idx, v);
    }
};
extern "C" void func_020b9200(s32 k) {
    switch (k) {
        case 0: {
            Flag f(0x42);
            f.apply();
            break;
        }
        case 1: {
            Flag f(0x43);
            f.apply();
            break;
        }
        case 2: {
            Flag f(0x44);
            f.apply();
            break;
        }
        case 3: {
            Flag f(0x45);
            f.apply();
            break;
        }
        case 4: {
            Flag f(0x46);
            f.apply();
            break;
        }
        case 5: {
            Flag f(0x47);
            f.apply();
            break;
        }
        case 6: {
            Flag f(0x48);
            f.apply();
            break;
        }
        case 7: {
            Flag f(0x49);
            f.apply();
            break;
        }
        case 8: {
            Flag f(0x4A);
            f.apply();
            break;
        }
        case 9: {
            Flag f(0x4B);
            f.apply();
            break;
        }
    }
}

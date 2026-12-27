/* compiler: 2.0/sp1p5 */
#include "m2c.h"
class Bits {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual u32 *data();
    inline void set(u32 i, u8 v) {
        u32 *p = data();
        u32 w  = i >> 5;
        u32 b  = i & 31;
        u32 m  = 1 << b;
        if (v) {
            p[w] |= m;
        } else {
            p[w] &= ~m;
        }
    }
};
struct BitRef;
extern "C" {
void func_020a759c(BitRef *, void *, s32);
s32 func_020ac5fc(s32);
s32 func_020c5794(s32);
u32 func_020c9f74(s32);
extern u8 data_0219106c[];
extern u8 *data_021c8c5c;
}
struct BitRef {
    void *vt;
    Bits *bits;
    u32 bit;
    u8 val;
    BitRef(s32 n) {
        func_020a759c(this, data_021c8c5c + 0x3580 + 0x4000, n);
    }
    ~BitRef() {
        vt = data_0219106c;
        bits->set(bit, val);
    }
};
struct Rate {
    u32 a : 8;
    u32 b : 4;
    u32 c : 8;
    u32 d : 8;
    u32 e : 4;
};
struct Obj {
    u8 p0[0x84];
    u8 kind;
    u8 count;
    s8 dir;
    u8 p87;
    u8 msg;
};
extern "C" {
extern Rate *data_021938bc[];
s32 func_020f1cc0(Obj *o) {
    u8 r    = func_020c9f74(100);
    Rate *t = data_021938bc[o->kind];
    if (r <= t->a) {
        return 0;
    }
    if (r <= t->a + t->b) {
        return 1;
    }
    if (r <= t->a + t->b + t->c) {
        u8 x   = func_020c9f74(99);
        o->dir = x < 70 ? 1 : -1;
        return 2;
    }
    if (r <= t->a + t->b + t->c + t->d) {
        u8 x   = func_020c9f74(99);
        o->dir = x < 70 ? 1 : -1;
        return 3;
    }
    if (r <= t->a + t->b + t->c + t->d + t->e && o->count + 1 >= 6) {
        switch (o->kind) {
            case 0:
                if (func_020ac5fc(2) >= 5) {
                    if (!BitRef(4).val) {
                        BitRef(4).val = 1;
                        o->msg        = 0x37;
                        return 4;
                    }
                }
                break;
            case 4:
                if (func_020ac5fc(0) >= 10) {
                    if (!BitRef(1).val) {
                        BitRef(1).val = 1;
                        o->msg        = 0x34;
                        return 4;
                    }
                }
                break;
            case 5:
                if (func_020c5794(0x794)) {
                    if (!BitRef(6).val) {
                        BitRef(6).val = 1;
                        o->msg        = 0x39;
                        return 4;
                    }
                }
                if (func_020ac5fc(1) >= 15) {
                    if (!BitRef(2).val) {
                        BitRef(2).val = 1;
                        o->msg        = 0x35;
                        return 4;
                    }
                }
                break;
            case 6:
                if (BitRef(4).val == 1 && BitRef(1).val == 1 && BitRef(6).val == 1 && BitRef(2).val == 1 &&
                    BitRef(3).val == 1 && BitRef(5).val == 0) {
                    BitRef(5).val = 1;
                    o->msg        = 0x38;
                    return 4;
                }
                break;
            case 7:
                if (!BitRef(3).val) {
                    BitRef(3).val = 1;
                    o->msg        = 0x36;
                    return 4;
                }
                break;
        }
    }
    return 6;
}
}

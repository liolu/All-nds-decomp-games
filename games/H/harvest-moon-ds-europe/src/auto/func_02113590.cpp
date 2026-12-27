/* compiler: 2.0/sp1p5 */
#include "m2c.h"
extern "C" {
void *func_020ea0b0(void *);
s32 func_020a0cec(s32);
s32 func_020a0f58(s32);
void func_020af784(void *, s32);
void func_020af95c(void *, s32);
void func_020afb14(void *, s32);
void func_020a0370(void *, s32);
void func_020a03e0(void *);
void func_020bc094(s32, s32);
u32 func_020bc078(s32);
void func_02127e84(void *, s32, s32, s32, s32, s32, s32, s32, s32);
extern u8 *data_021c0e20;
}
struct H {
    u32 x;
    H(s32 i) {
        func_020af784(this, i);
    }
    void add(s32 d) {
        func_020af95c(this, d);
    }
    void love(s32 d) {
        func_020afb14(this, d);
    }
};
struct VT {
    virtual void v0();
    virtual void v1();
    virtual s32 get();
    virtual void set(s32);
};
struct Item {
    s32 a;
    s32 vt;
    s32 b;
    Item(s32 i) {
        func_020a0370(this, i);
    }
    s32 get() {
        return ((VT *) ((u8 *) this + 4))->get();
    }
    void set(s32 v) {
        ((VT *) ((u8 *) this + 4))->set(v);
    }
    ~Item() {
        func_020a03e0(this);
    }
};
extern "C" void func_02113590(u8 *self) {
    if ((s8) self[0x63E] == 0) {
        return;
    }
    self[0x63E] = 0;
    switch (((s8 *) func_020ea0b0(self))[4]) {
        case 0:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9: {
            u16 i;
            for (i = 1; i < 0x34; i++) {
                if (i == 1 || (u16) (i + 0xFFDF) <= 1) {
                    if (!func_020a0cec(0x253) && !func_020a0cec(0x254) && !func_020a0cec(0x255) && !func_020a0cec(0x256) &&
                        !func_020a0cec(0x257) && !func_020a0cec(0x25B) && !func_020a0cec(0x25A) && !func_020a0cec(0x259) &&
                        !func_020a0cec(0x258)) {
                        continue;
                    }
                }
                if ((u16) (i + 0xFFDD) <= 9) {
                    if (!func_020a0f58(0x64)) {
                        continue;
                    }
                }
                H(i).add(-1);
                H(i).love(-200);
            }
            break;
        }
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
            H(0x5).add(-5);
            H(0x6).add(-5);
            H(0x7).add(-5);
            H(0x7).love(-500);
            break;
        case 16:
            H(0x33).add(-5);
            H(0x33).love(-500);
            break;
        case 17:
        case 18:
            H(0x8).add(-5);
            H(0xc).add(-5);
            H(0x9).add(-5);
            break;
        case 19:
        case 20:
            H(0xa).add(-5);
            H(0xb).add(-5);
            break;
        case 21:
            H(0x13).add(-5);
            break;
        case 22:
        case 23:
        case 24:
            H(0x19).add(-5);
            H(0x3).add(-5);
            H(0x3).love(-500);
            break;
        case 25:
        case 26:
        case 27:
        case 28:
        case 29:
        case 30:
        case 31:
        case 32:
        case 33:
            H(0x11).add(-5);
            H(0x12).add(-5);
            H(0x4).add(-5);
            H(0x4).love(-500);
            break;
        case 34:
            H(0x1b).add(-5);
            H(0x1c).add(-5);
            break;
        case 35:
            H(0x17).add(-5);
            break;
        case 36:
        case 37:
            H(0x16).add(-5);
            break;
        case 38:
            H(0x18).add(-5);
            break;
        case 39:
        case 40:
        case 41:
            H(0x10).add(-5);
            H(0xf).add(-5);
            H(0x2).add(-5);
            H(0x2).love(-500);
            break;
        case 42:
            H(0x14).add(-5);
            break;
        case 43:
            H(0x21).add(-5);
            H(0x22).add(-5);
            break;
        case 44:
            H(0xd).add(-5);
            H(0xe).add(-5);
            H(0xe).love(-500);
            break;
        case 45:
        case 46: {
            s32 d;
            u16 i;
            for (i = 0x53; i < 0xAF; i++) {
                Item *it;
                Item tmp(i);
                it    = &tmp;
                u8 *p = *(u8 **) &data_021c0e20;
                if (*(s16 *) (p + 0x20) == 0x133) {
                    switch ((s8) p[0x22]) {
                        case 0:
                            d = 5;
                            break;
                        case 1:
                            d = -6;
                            break;
                        case 2:
                            d = -7;
                            break;
                        case 3:
                            d = -10;
                            break;
                    }
                } else {
                    d = -5;
                }
                it->set(d + it->get());
                it->get();
            }
            break;
        }
    }
    if (*(s32 *) (*(u8 **) (self + 0x1E0) + 0x368) != 0) {
        return;
    }
    u32 r;
    u32 n;
    s32 msg;
    msg = 0x344;
    func_020bc094(0, 1);
    r = func_020bc078(0);
    for (n = 10; n < 1000000000; n *= 10, msg++) {
        if (r >= n && !func_020a0cec(msg)) {
            func_02127e84(*(u8 **) (self + 0x1E0) + 8, msg, 0, 0, 0, 0, 0, 0, 0);
            return;
        }
    }
}

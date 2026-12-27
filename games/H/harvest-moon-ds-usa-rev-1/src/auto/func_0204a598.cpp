/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
class Clk {
public:
    virtual void v0();
    virtual void v1();
    virtual u32 now();
};
extern "C" {
s32 func_020525e0(void *);
s32 func_020c8c8c(s32);
void func_020c5444(s32, s32);
void func_0204a8dc(void *, s32);
s32 func_020c7378(void);
void func_02131978(void *, s32, s32);
s32 func_02025b2c(void *, s32);
s32 func_020cb5a4(s32);
extern s32 data_02195b68[];
extern s8 *data_021cba20;
extern s32 data_0218c4e4[];
extern u8 data_02157bd0[];
}
struct Clock {
    s32 *vt;
    inline Clock() {
        vt = data_02195b68;
    }
};
static inline u32 now(Clk *c) {
    return c->now();
}
static inline u32 gnow() {
    Clock c;
    return now((Clk *) &c);
}
static inline u32 hour() {
    return (gnow() / 1500) % 24;
}
static inline s32 season() {
    return (gnow() / 1080000) % 4;
}
static inline u32 day() {
    return (gnow() / 36000) % 30;
}
extern "C" s32 func_0204a598(s8 *self) {
    if (func_020525e0(self)) {
        return 0;
    }
    if (func_020c8c8c(0)) {
        return 0;
    }
    switch (*(s32 *) (self + 0x1EB0)) {
        case 0: {
            s32 h = hour();
            s32 v;
            if (h < 12) {
                v = data_0218c4e4[*(u8 *) (data_021cba20 + 0x8e60) * 3 - 3];
            } else if (h < 19) {
                v = data_0218c4e4[*(u8 *) (data_021cba20 + 0x8e60) * 3 - 2];
            } else {
                v = data_0218c4e4[*(u8 *) (data_021cba20 + 0x8e60) * 3 - 1];
            }
            func_020c5444(0, v);
            func_0204a8dc(self, 0);
            (*(s32 *) (self + 0x1EB0))++;
            return 0;
        }
        case 1: {
            s32 x = func_020c7378();
            func_02131978(self + 0x1E94, x, 0);
            *(u8 *) (self + 0x1E92) |= 1;
            func_020c5444(0, func_02025b2c(self + 0x1EB4, x + 2));
            func_0204a8dc(self, 1);
            (*(s32 *) (self + 0x1EB0))++;
            return 0;
        }
        case 2: {
            s32 s = season();
            s32 idx;
            s32 r;
            if (day() == 29) {
                s = (s + 1) & 3;
            }
            r = func_020cb5a4(4);
            switch (func_020c7378()) {
                case 0:
                    idx = r + (s * 5 + 7);
                    break;
                case 1:
                case 2:
                    idx = r + (s * 5 + 0x1B);
                    break;
                case 3:
                case 4:
                    idx = (s >> 1) * 3 + 0x2F + func_020cb5a4(2);
                    break;
            }
            func_02131978(self + 0x1E58, data_02157bd0[idx], 0);
            func_0204a8dc(self, idx);
            (*(s32 *) (self + 0x1EB0))++;
            return 0;
        }
    }
    return 0;
}

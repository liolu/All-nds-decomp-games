/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
class Clk {
public:
    virtual void v0();
    virtual void v1();
    virtual u32 now();
};
extern "C" {
s32 func_02051a7c(void *);
s32 func_020c7660(s32);
void func_020c4134(s32, s32);
void func_02049d98(void *, s32);
s32 func_020c5d4c(void);
void func_0212ea20(void *, s32, s32);
s32 func_020251fc(void *, s32);
s32 func_020c9f74(s32);
extern s32 data_02192db8[];
extern s8 *data_021c8c5c;
extern s32 data_021898b8[];
extern u8 data_02154e20[];
}
struct Clock {
    s32 *vt;
    inline Clock() {
        vt = data_02192db8;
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
extern "C" s32 func_02049a54(s8 *self) {
    if (func_02051a7c(self)) {
        return 0;
    }
    if (func_020c7660(0)) {
        return 0;
    }
    switch (*(s32 *) (self + 0x1EB0)) {
        case 0: {
            s32 h = hour();
            s32 v;
            if (h < 12) {
                v = data_021898b8[*(u8 *) (data_021c8c5c + 0x8E5C) * 3 - 3];
            } else if (h < 19) {
                v = data_021898b8[*(u8 *) (data_021c8c5c + 0x8E5C) * 3 - 2];
            } else {
                v = data_021898b8[*(u8 *) (data_021c8c5c + 0x8E5C) * 3 - 1];
            }
            func_020c4134(0, v);
            func_02049d98(self, 0);
            (*(s32 *) (self + 0x1EB0))++;
            return 0;
        }
        case 1: {
            s32 x = func_020c5d4c();
            func_0212ea20(self + 0x1E94, x, 0);
            *(u8 *) (self + 0x1E92) |= 1;
            func_020c4134(0, func_020251fc(self + 0x1EB4, x + 2));
            func_02049d98(self, 1);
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
            r = func_020c9f74(4);
            switch (func_020c5d4c()) {
                case 0:
                    idx = r + (s * 5 + 7);
                    break;
                case 1:
                case 2:
                    idx = r + (s * 5 + 0x1B);
                    break;
                case 3:
                case 4:
                    idx = (s >> 1) * 3 + 0x2F + func_020c9f74(2);
                    break;
            }
            func_0212ea20(self + 0x1E58, data_02154e20[idx], 0);
            func_02049d98(self, idx);
            (*(s32 *) (self + 0x1EB0))++;
            return 0;
        }
    }
    return 0;
}

#include "m2c.h"
class C {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
struct Clock {
    void *vt;
};
extern "C" {
extern s8 data_02195b68[];
extern u8 data_02157e20[];
s32 func_020abbd0(s32);
s32 func_020c6e54(s32);
void func_020c6e70(s32, u8);
void func_0204f754() {
    if (func_020abbd0(0xB3) == 0) {
        return;
    }
    Clock c;
    c.vt  = data_02195b68;
    s32 d = (((C *) &c)->v2() / 36000) % 7 + 6;
    s32 i = d % 7;
    s32 v = func_020c6e54(i + 6) + 1;
    if (v >= data_02157e20[i]) {
        v = 0;
    }
    func_020c6e70(i + 6, v);
}
}

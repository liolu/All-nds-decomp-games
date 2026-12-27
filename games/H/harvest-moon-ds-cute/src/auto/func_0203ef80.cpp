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
extern s8 data_02176d10[];
extern u8 data_02140688[];
s32 func_02093728(s32);
s32 func_020ae8c0(s32);
void func_020ae8dc(s32, u8);
void func_0203ef80() {
    if (func_02093728(0xb5) == 0) {
        return;
    }
    Clock c;
    c.vt  = data_02176d10;
    s32 d = (((C *) &c)->v2() / 36000) % 7 + 6;
    s32 i = d % 7;
    s32 v = func_020ae8c0(i + 6) + 1;
    if (v >= data_02140688[i]) {
        v = 0;
    }
    func_020ae8dc(i + 6, v);
}
}

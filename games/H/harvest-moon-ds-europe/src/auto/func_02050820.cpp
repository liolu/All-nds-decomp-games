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
extern s8 data_0218aa30[];
extern u8 data_0214d2fc[];
s32 func_020a0cec(s32);
s32 func_020bbf78(s32);
void func_020bbf94(s32, u8);
void func_02050820() {
    if (func_020a0cec(0xB3) == 0) {
        return;
    }
    Clock c;
    c.vt  = data_0218aa30;
    s32 d = (((C *) &c)->v2() / 36000) % 7 + 6;
    s32 i = d % 7;
    s32 v = func_020bbf78(i + 6) + 1;
    if (v >= data_0214d2fc[i]) {
        v = 0;
    }
    func_020bbf94(i + 6, v);
}
}

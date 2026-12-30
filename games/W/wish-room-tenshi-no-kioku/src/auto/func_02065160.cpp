#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void v();
};
extern "C" {
s32 func_020078ec(...);
void func_0204de9c(...);
void func_0204e16c(...);
void func_020078f8(...);
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020ffd7c;

s32 func_02065160(s8 *arg0) {
    s32 temp_r0;

    temp_r0 = (s32) (func_020078ec(&data_020fdf08));
    if ((temp_r0 != 0) && (temp_r0 == 1) && !(M2C_FIELD(arg0, s32 *, 8) & 1)) {
        ((VC0 *) (arg0))->v();
    }
    func_0204de9c(&data_020ffd7c, 0);
    func_0204e16c(&data_020ffd7c);
    func_020078f8(&data_020fdf08);
    return (s32) (temp_r0);
}
}

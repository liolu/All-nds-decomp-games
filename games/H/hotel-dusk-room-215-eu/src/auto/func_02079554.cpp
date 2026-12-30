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
void func_0206d96c(...);
void func_0206e80c(...);
s32 func_0206ea5c(...);
void func_02079554(s32 arg0) {
    u8 temp_r0;

    func_0206d96c(arg0);
    func_0206e80c(arg0);
    if (func_0206ea5c(arg0) != 0) {
        return;
    }
    temp_r0 = (u8) (M2C_FIELD(arg0, u8 *, 0x305));
    if ((temp_r0 != 3) && (temp_r0 != 5)) {
        return;
    }
    ((VC0 *) ((s8 *) (arg0) + 0x308))->v();
}
}

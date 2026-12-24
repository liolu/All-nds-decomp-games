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
    virtual void d9();
    virtual void v();
};
extern "C" {
void func_0209c74c(s8 *arg0) {
    s32 var_r5;
    s32 var_r6;

    var_r5 = (s32) (0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0) <= 0) {
        return;
    }
    var_r6 = (s32) (0);
    do {
        ((VC0 *) ((s32 *) ((s8 *) M2C_FIELD(arg0, s32 *, 4) + var_r6)))->v();
        var_r5 += 1;
        var_r6 += 0x11B4;
    } while (var_r5 < (s32) M2C_FIELD(arg0, s32 *, 0));
}
}

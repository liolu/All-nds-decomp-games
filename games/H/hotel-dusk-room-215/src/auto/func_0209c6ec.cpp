#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void v();
};
struct VC1 {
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
void func_0209c6ec(s8 *arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r5;
    s8 *temp_r1;

    var_r4 = (s32) (0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0) <= 0) {
        return;
    }
    var_r5 = (s32) (0);
    do {
        temp_r1 = (s8 *) (*(s32 *) ((s8 *) M2C_FIELD(arg0, s32 *, 4) + var_r5));
        if (arg1 != 0) {
            ((VC1 *) ((s32 *) ((s8 *) M2C_FIELD(arg0, s32 *, 4) + var_r5)))->v();
        } else {
            ((VC0 *) ((s32 *) ((s8 *) M2C_FIELD(arg0, s32 *, 4) + var_r5)))->v();
        }
        var_r5 += 0x11B4;
        var_r4 += 1;
    } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0));
}
}

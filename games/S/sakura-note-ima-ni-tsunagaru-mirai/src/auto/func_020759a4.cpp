#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v(s32);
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
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual s32 v();
};
extern "C" {
s32 func_020759a4(s8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    s32 var_r5;
    s32 var_r6;
    s32 var_r8;

    var_r8 = (s32) (arg1);
    temp_r4 = (s32) (((VC1 *) (arg0))->v());
    var_r5 = (s32) (0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x2F4) > 0) {
        var_r6 = (s32) (0);
loop_2:
        if ((temp_r4 != M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x2F0) + var_r6), u8 *, 3)) || (((VC0 *) (arg0))->v((s32) (var_r5)) != 1) || (var_r8 = var_r5, ((arg2 & 8) == 0))) {
            var_r5 += 1;
            var_r6 += 0x18;
            if (var_r5 < (s32) M2C_FIELD(arg0, s32 *, 0x2F4)) {
                goto loop_2;
            }
        }
    }
    return (s32) (var_r8);
}
}

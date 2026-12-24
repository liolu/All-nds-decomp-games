/* compiler: 2.0/sp1p6 -thumb */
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
    virtual void v();
};
extern "C" {
s32 func_02066978(s32 arg0, s32 arg1, s32 arg2) {
    s32 *temp_r2;
    s32 temp_r3;
    s32 var_r0;
    s32 var_r5;

    var_r5 = (s32) (arg0);
    ((VC0 *) ((M2C_UNK *) arg0))->v();
    var_r0 = (s32) (0);
    do {
        temp_r3 = (s32) (M2C_FIELD(arg1, s32 *, 4) + ((arg2 + var_r0) * 0x14));
        temp_r2 = (s32 *) (var_r5 + 0x90);
        var_r0 += 1;
        var_r5 += 4;
        *temp_r2 = temp_r3;
    } while (var_r0 < 0xA);
    return (s32) (var_r0);
}
}

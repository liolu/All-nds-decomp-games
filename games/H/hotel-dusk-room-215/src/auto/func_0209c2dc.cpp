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
    virtual void v(s32);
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
    virtual void v(s32);
};
extern "C" {
void func_0209c2dc(s8 *arg0) {
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r7;
    s32 var_r7_2;
    s8 **temp_r0;
    s8 **temp_r0_2;

    var_r4 = (s32) (0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0) > 0) {
        var_r7 = (s32) (0);
        do {
            temp_r0 = (s8 **) (M2C_FIELD(arg0, s32 *, 4) + var_r7);
            ((VC1 *) (temp_r0))->v((s32) (0));
            var_r4 += 1;
            var_r7 += 0x11B4;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0));
    }
    var_r4_2 = (s32) (0);
    if ((s32) M2C_FIELD(arg0, s32 *, 8) <= 0) {
        return;
    }
    var_r7_2 = (s32) (0);
    do {
        temp_r0_2 = (s8 **) (M2C_FIELD(arg0, s32 *, 0xC) + var_r7_2);
        ((VC0 *) (temp_r0_2))->v((s32) (0));
        var_r4_2 += 1;
        var_r7_2 += 0x11B4;
    } while (var_r4_2 < (s32) M2C_FIELD(arg0, s32 *, 8));
}
}

#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
};
struct VC1 {
    virtual void d0();
    virtual void v();
};
struct VC2 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void v();
};
struct VC3 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void v();
};
extern "C" {
void func_02004f30(...);
void func_0209c1ec(s8 *arg0) {
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r6;
    s32 var_r6_2;
    s8 **temp_r0;
    s8 **temp_r0_2;

    var_r5 = (s32) (0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0) > 0) {
        var_r6 = (s32) (0);
        do {
            ((VC3 *) ((s32 *) ((s8 *) M2C_FIELD(arg0, s8 ***, 4) + var_r6)))->v();
            var_r5 += 1;
            var_r6 += 0x11B4;
        } while (var_r5 < (s32) M2C_FIELD(arg0, s32 *, 0));
    }
    var_r5_2 = (s32) (0);
    if ((s32) M2C_FIELD(arg0, s32 *, 8) > 0) {
        var_r6_2 = (s32) (0);
        do {
            ((VC2 *) ((s32 *) ((s8 *) M2C_FIELD(arg0, s8 ***, 0xC) + var_r6_2)))->v();
            var_r5_2 += 1;
            var_r6_2 += 0x11B4;
        } while (var_r5_2 < (s32) M2C_FIELD(arg0, s32 *, 8));
    }
    temp_r0 = (s8 **) (M2C_FIELD(arg0, s8 ***, 4));
    if (temp_r0 != 0) {
        ((VC1 *) (temp_r0))->v();
    }
    temp_r0_2 = (s8 **) (M2C_FIELD(arg0, s8 ***, 0xC));
    if (temp_r0_2 != 0) {
        ((VC0 *) (temp_r0_2))->v();
    }
    func_02004f30(M2C_FIELD(arg0, s32 *, 0x10));
    M2C_FIELD(arg0, s8 ***, 4)   = (s8 **) (NULL);
    M2C_FIELD(arg0, s8 ***, 0xC) = (s8 **) (NULL);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (0);
}
}

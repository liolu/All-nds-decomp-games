/* compiler: 2.0/sp2p2 -O2,p */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void v(s32);
};
struct VC2 {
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
struct VC3 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual s32 v(s32);
};
struct VC4 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual s32 v(s32);
};
extern "C" {
void func_0204e410(...);
s32 func_02065284(s8 *arg0, s32 arg1, s32 arg2) {
    s32 sp10[4];
    s32 sp0[4];
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s8 *temp_r2;
    s8 *var_r4;
    s8 *var_r5;

    (*(s32 *) sp10)           = arg1;
    M2C_FIELD(sp10, s32 *, 4) = (s32) (arg2);
    M2C_FIELD(sp10, s32 *, 8) = (s32) (0);
    var_r4                    = (s8 *) (M2C_FIELD(arg0, s8 **, 0xC));
loop_1:
    if (var_r4 != (arg0 + 4)) {
        if (((VC4 *) (var_r4))->v((s32) (sp10)) != 1) {
            var_r4 = (s8 *) (M2C_FIELD(var_r4, s8 **, 8));
            goto loop_1;
        }
    } else {
        var_r4 = (s8 *) (NULL);
    }
    if (var_r4 == 0) {
        return (s32) (0);
    }
    temp_r2 = (s8 *) (M2C_FIELD(var_r4, s8 **, 0x20));
    temp_r0 = (s32) (M2C_FIELD(var_r4, s32 *, 0x24));
    temp_r4 = (s32) (temp_r2 - 0x10);
    if ((M2C_FIELD(temp_r2, u8 *, 0x14) == 0) && (temp_r0 != 0)) {
        func_0204e410(temp_r0);
    }
    (*(s32 *) sp0)           = arg1;
    M2C_FIELD(sp0, s32 *, 8) = (s32) (0);
    M2C_FIELD(sp0, s32 *, 4) = (s32) (arg2);
    var_r5                   = (s8 *) (M2C_FIELD(arg0, s8 **, 0xC));
loop_11:
    if (var_r5 != (arg0 + 4)) {
        if (((VC3 *) (var_r5))->v((s32) (sp0)) != 1) {
            var_r5 = (s8 *) (M2C_FIELD(var_r5, s8 **, 8));
            goto loop_11;
        }
    } else {
        var_r5 = (s8 *) (NULL);
    }
    if (var_r5 != 0) {
        if (M2C_FIELD(var_r5, s32 *, 0x10) == 1) {
            ((VC2 *) (var_r5))->v();
            ((VC1 *) (arg0))->v((s32) (var_r5));
        }
        if (var_r5 != 0) {
            temp_r0_2                      = (s32) (M2C_FIELD(var_r5, s32 *, 0x10) - 1);
            M2C_FIELD(var_r5, s32 *, 0x10) = (s32) (temp_r0_2);
            if ((temp_r0_2 == 0) && ((var_r5 + 0xC) != 0)) {
                ((VC0 *) ((s8 *) (var_r5) + 0xC))->v();
            }
        }
    }
    if (temp_r4 != 0) {
        func_0204e410(temp_r4);
    }
    return (s32) (1);
}
}

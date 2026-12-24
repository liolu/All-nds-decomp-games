/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
s32 func_02032bc8(...);
s32 func_020ea0f0(...);
s32 func_020ea148(...);
s32 func_02032bdc(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r7;
    s32 var_r3;
    s32 var_r4;

    if (arg1 == 0) {
        return (s32) (0);
    }
    if ((arg1 != 0) && ((u32) (((VC1 *) (arg1))->v() - 0x36) <= 1U)) {
        var_r3 = (s32) (arg1);
    } else {
        var_r3 = (s32) (0);
    }
    if ((var_r3 != 0) &&
        (func_02032bc8(arg0, (s32) M2C_FIELD(var_r3, u8 *, 0x204), (s32) M2C_FIELD(var_r3, u8 *, 0x205)) != 0)) {
        return (s32) (1);
    }
    if ((arg1 != 0) && ((u32) (((VC0 *) (arg1))->v() - 0x29) <= 0xCU)) {
        var_r4 = (s32) (arg1);
    } else {
        var_r4 = (s32) (0);
    }
    if (var_r4 != 0) {
        temp_r7 = (s32) (func_020ea0f0(var_r4));
        if (func_02032bc8(arg0, temp_r7, func_020ea148(var_r4)) != 0) {
            return (s32) (1);
        }
        if (*M2C_FIELD(arg0, s32 **, 0x19C) == var_r4) {
            return (s32) (1);
        }
        goto block_18;
    }
block_18:
    temp_r1 = (s32) (*M2C_FIELD(arg0, s32 **, 0x64));
    if (temp_r1 != 0) {
        temp_r0 = (s32) (*M2C_FIELD(arg1, s32 **, 0x64));
        if ((temp_r0 != 0) && (temp_r1 == temp_r0)) {
            return (s32) (1);
        }
    }
    return (s32) (0);
}
}

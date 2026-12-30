#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v();
};
extern "C" {
s32 func_0200952c(...);
M2C_UNK func_02067eac(...);
s32 func_0206d470(...);
M2C_UNK func_0206e470(...);
s32 func_0206ed04(...);
M2C_UNK func_0206ed18(...);
M2C_UNK func_0206ed88(...);
M2C_UNK func_02073fd0(...);
M2C_UNK func_020740a0(...);
M2C_UNK func_02074500(...);
M2C_UNK func_02074d7c(...);
M2C_UNK func_02075cc8(...);
M2C_UNK func_020764e0(...);
extern M2C_UNK data_020fdc80;
extern M2C_UNK data_021f4fb0;

s32 func_02073938(s8 *arg0) {
    s32 var_r4;
    u8 temp_r0;
    u8 temp_r1;

    var_r4 = (s32) (func_0206d470());
    if (M2C_FIELD(arg0, u8 *, 0x9D0) == 0) {
        func_0206e470(arg0);
    }
    temp_r0 = (u8) (M2C_FIELD(arg0, u8 *, 0x305));
    switch (temp_r0) {
        default:
            break;
        case 0:
            func_020740a0(arg0);
            break;
        case 3:
            func_02074500(arg0);
            break;
        case 4:
            func_02074d7c(arg0);
            break;
        case 5:
            func_02075cc8(arg0);
            break;
        case 6:
            func_020764e0(arg0);
            break;
        case 2:
            func_02073fd0(arg0);
            break;
    }
    temp_r1 = (u8) (M2C_FIELD(arg0, u8 *, 0x306));
    if ((temp_r1 != 0x30) && (M2C_FIELD(arg0, u8 *, 0x305) != 0)) {
        if ((u32) temp_r1 <= 5U) {
            goto block_23;
        }
        goto block_29;
    }
block_23:
    if (((temp_r1 == 0x30) && ((u32) M2C_FIELD(arg0, u8 *, 0x30D) > 1U)) || (M2C_FIELD(arg0, u8 *, 0x305) == 6) ||
        (((VC0 *) (arg0))->v() == 0x94) || ((M2C_FIELD(arg0, s16 *, 0x9C8) != 0) && (M2C_FIELD(arg0, u8 *, 0x305) == 2))) {
    block_29:
        if (func_0206ed04(arg0) != 0) {
            func_0206ed88(arg0);
        }
    } else if (func_0206ed04(arg0) == 0) {
        func_0206ed18(arg0);
    }
    if (func_0200952c(&data_020fdc80, 3) != 0) {
        M2C_FIELD(&data_021f4fb0, s32 *, 4) = (s32) ((s32) (M2C_FIELD(&data_021f4fb0, s32 *, 4) - 1));
    }
    if (func_0200952c(&data_020fdc80, 2) != 0) {
        M2C_FIELD(&data_021f4fb0, s32 *, 4) = (s32) ((s32) (M2C_FIELD(&data_021f4fb0, s32 *, 4) + 1));
    }
    if (func_0200952c(&data_020fdc80, 0) != 0) {
        M2C_FIELD(&data_021f4fb0, s32 *, 8) = (s32) ((s32) (M2C_FIELD(&data_021f4fb0, s32 *, 8) - 1));
    }
    if (func_0200952c(&data_020fdc80, 1) != 0) {
        M2C_FIELD(&data_021f4fb0, s32 *, 8) = (s32) ((s32) (M2C_FIELD(&data_021f4fb0, s32 *, 8) + 1));
    }
    func_0200952c(&data_020fdc80, 8);
    if (func_0200952c(&data_020fdc80, 6) != 0) {
        func_02067eac(arg0 + 0x320);
    }
    if ((M2C_FIELD(arg0, s16 *, 0x9C8) != 0) && (var_r4 == 3)) {
        var_r4 = (s32) (2);
    }
    return (s32) (var_r4);
}
}

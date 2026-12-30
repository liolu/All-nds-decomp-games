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
s32 func_0200953c(...);
M2C_UNK func_0206774c(...);
s32 func_0206ca54(...);
M2C_UNK func_0206da54(...);
s32 func_0206e2e8(...);
M2C_UNK func_0206e2fc(...);
M2C_UNK func_0206e36c(...);
M2C_UNK func_02073260(...);
M2C_UNK func_02073330(...);
M2C_UNK func_020737d4(...);
M2C_UNK func_020740cc(...);
M2C_UNK func_020750cc(...);
M2C_UNK func_02075964(...);
extern M2C_UNK data_020fdd40;
extern M2C_UNK data_021f4ba4;

s32 func_02072bc8(s8 *arg0) {
    s32 var_r4;
    u8 temp_r0;
    u8 temp_r1;

    var_r4 = (s32) (func_0206ca54());
    if (M2C_FIELD(arg0, u8 *, 0x9D0) == 0) {
        func_0206da54(arg0);
    }
    temp_r0 = (u8) (M2C_FIELD(arg0, u8 *, 0x305));
    switch (temp_r0) {
        default:
            break;
        case 0:
            func_02073330(arg0);
            break;
        case 3:
            func_020737d4(arg0);
            break;
        case 4:
            func_020740cc(arg0);
            break;
        case 5:
            func_020750cc(arg0);
            break;
        case 6:
            func_02075964(arg0);
            break;
        case 2:
            func_02073260(arg0);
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
        (((VC0 *) (arg0))->v() == 0x93) || ((M2C_FIELD(arg0, s16 *, 0x9C8) != 0) && (M2C_FIELD(arg0, u8 *, 0x305) == 2))) {
    block_29:
        if (func_0206e2e8(arg0) != 0) {
            func_0206e36c(arg0);
        }
    } else if (func_0206e2e8(arg0) == 0) {
        func_0206e2fc(arg0);
    }
    if (func_0200953c(&data_020fdd40, 3) != 0) {
        M2C_FIELD(&data_021f4ba4, s32 *, 8) = (s32) ((s32) (M2C_FIELD(&data_021f4ba4, s32 *, 8) - 1));
    }
    if (func_0200953c(&data_020fdd40, 2) != 0) {
        M2C_FIELD(&data_021f4ba4, s32 *, 8) = (s32) ((s32) (M2C_FIELD(&data_021f4ba4, s32 *, 8) + 1));
    }
    if (func_0200953c(&data_020fdd40, 0) != 0) {
        M2C_FIELD(&data_021f4ba4, s32 *, 4) = (s32) ((s32) (M2C_FIELD(&data_021f4ba4, s32 *, 4) - 1));
    }
    if (func_0200953c(&data_020fdd40, 1) != 0) {
        M2C_FIELD(&data_021f4ba4, s32 *, 4) = (s32) ((s32) (M2C_FIELD(&data_021f4ba4, s32 *, 4) + 1));
    }
    func_0200953c(&data_020fdd40, 8);
    if (func_0200953c(&data_020fdd40, 6) != 0) {
        func_0206774c(arg0 + 0x320);
    }
    if ((M2C_FIELD(arg0, s16 *, 0x9C8) != 0) && (var_r4 == 3)) {
        var_r4 = (s32) (2);
    }
    return (s32) (var_r4);
}
}

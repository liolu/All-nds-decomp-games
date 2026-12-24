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
s32 func_02009554(...);
M2C_UNK func_020672b4(...);
s32 func_0206c5d8(...);
M2C_UNK func_0206d5d8(...);
s32 func_0206de6c(...);
M2C_UNK func_0206de80(...);
M2C_UNK func_0206def0(...);
M2C_UNK func_02072de4(...);
M2C_UNK func_02072eb4(...);
M2C_UNK func_02073358(...);
M2C_UNK func_02073c50(...);
M2C_UNK func_02074c7c(...);
M2C_UNK func_02075514(...);
extern M2C_UNK data_020fd840;
extern M2C_UNK data_021f4b24;

s32 func_0207274c(s8 *arg0) {
    s32 var_r4;
    u8 temp_r0;
    u8 temp_r1;

    var_r4 = (s32) (func_0206c5d8());
    if (M2C_FIELD(arg0, u8 *, 0x9D0) == 0) {
        func_0206d5d8(arg0);
    }
    temp_r0 = (u8) (M2C_FIELD(arg0, u8 *, 0x305));
    switch (temp_r0) {
        default:
            break;
        case 0:
            func_02072eb4(arg0);
            break;
        case 3:
            func_02073358(arg0);
            break;
        case 4:
            func_02073c50(arg0);
            break;
        case 5:
            func_02074c7c(arg0);
            break;
        case 6:
            func_02075514(arg0);
            break;
        case 2:
            func_02072de4(arg0);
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
        if (func_0206de6c(arg0) != 0) {
            func_0206def0(arg0);
        }
    } else if (func_0206de6c(arg0) == 0) {
        func_0206de80(arg0);
    }
    if (func_02009554(&data_020fd840, 3) != 0) {
        M2C_FIELD(&data_021f4b24, s32 *, 8) = (s32) ((s32) (M2C_FIELD(&data_021f4b24, s32 *, 8) - 1));
    }
    if (func_02009554(&data_020fd840, 2) != 0) {
        M2C_FIELD(&data_021f4b24, s32 *, 8) = (s32) ((s32) (M2C_FIELD(&data_021f4b24, s32 *, 8) + 1));
    }
    if (func_02009554(&data_020fd840, 0) != 0) {
        M2C_FIELD(&data_021f4b24, s32 *, 4) = (s32) ((s32) (M2C_FIELD(&data_021f4b24, s32 *, 4) - 1));
    }
    if (func_02009554(&data_020fd840, 1) != 0) {
        M2C_FIELD(&data_021f4b24, s32 *, 4) = (s32) ((s32) (M2C_FIELD(&data_021f4b24, s32 *, 4) + 1));
    }
    func_02009554(&data_020fd840, 8);
    if (func_02009554(&data_020fd840, 6) != 0) {
        func_020672b4(arg0 + 0x320);
    }
    if ((M2C_FIELD(arg0, s16 *, 0x9C8) != 0) && (var_r4 == 3)) {
        var_r4 = (s32) (2);
    }
    return (s32) (var_r4);
}
}

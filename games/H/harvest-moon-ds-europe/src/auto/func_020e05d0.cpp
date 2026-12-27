#include "m2c.h"

extern "C" {

s32 func_020c06c8(...);
M2C_UNK func_020ea030(...);
M2C_UNK func_020ea0b0(...);
M2C_UNK func_020ea24c(...);
M2C_UNK func_020ea5a0(...);
M2C_UNK func_020ea694(...);
M2C_UNK func_020ea69c(...);
extern u16 data_0215559c;
extern M2C_UNK data_0218b310;
extern s32 data_021c0e20;

s8 *func_020e05d0(s8 *arg0, s32 arg1) {
    M2C_UNK var_r4;
    M2C_UNK var_r5;
    M2C_UNK var_r6;
    M2C_UNK var_r7;
    s32 var_r1_2;
    s8 var_r1;
    u32 temp_r0;

    func_020ea030();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218b310;
    M2C_FIELD(arg0, s32 *, 0x40)   = arg1;
    M2C_FIELD(arg0, s32 *, 0x44)   = (s32) (data_021c0e20 + 0x5E44 + ((arg1 - 0xA7) * 4));
    temp_r0                        = M2C_FIELD(arg0, s32 *, 0x40) - 0xA7;
    switch (temp_r0) {
        default:
            break;
        case 0:
            var_r4 = 0xAF;
            var_r5 = 0xAA;
            var_r7 = 0x2D;
            var_r6 = 2;
            break;
        case 1:
            var_r4 = 0x3A;
            var_r5 = 0xD6;
            var_r7 = 0x2E;
            var_r6 = 1;
            break;
        case 2:
            var_r4 = 0x60;
            var_r5 = 0x7B;
            var_r7 = 0x2E;
            var_r6 = 2;
            break;
        case 3:
            var_r4 = 0xBC;
            var_r5 = 0x7B;
            var_r7 = 0x2E;
            var_r6 = 2;
            break;
        case 4:
            var_r4 = 0x118;
            var_r5 = 0x7B;
            var_r7 = 0x2E;
            var_r6 = 2;
            break;
        case 5:
            var_r4 = 0xC0;
            var_r5 = 0xAA;
            var_r7 = 0x2D;
            var_r6 = 2;
            break;
        case 6:
            var_r4 = 0;
            var_r5 = 0;
            var_r7 = 0x2D;
            var_r6 = 2;
            break;
        case 7:
            var_r4 = 0x38;
            var_r5 = 0x3D;
            var_r7 = 0x2D;
            var_r6 = 3;
            break;
    }
    func_020ea24c(arg0, var_r4, var_r5, var_r7);
    func_020ea694(arg0, 3);
    func_020ea5a0(arg0, 0, var_r6);
    if (M2C_FIELD(arg0, s32 *, 0x40) == 0xAE) {
        var_r1 = 0;
    } else {
        var_r1 = 2;
    }
    M2C_FIELD(arg0, s8 *, 0x1D) = var_r1;
    func_020ea0b0(arg0);
    func_020ea69c(arg0, (u8) data_0215559c);
    var_r1_2                     = 0;
    M2C_FIELD(arg0, s16 *, 0x48) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x40) == 0xAE) {
        var_r1_2 = func_020c06c8(0x78) + 0xB4;
    }
    M2C_FIELD(arg0, s16 *, 0x4A) = var_r1_2;
    return arg0;
}
}

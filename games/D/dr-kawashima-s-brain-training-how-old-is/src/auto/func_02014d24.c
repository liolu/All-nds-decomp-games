/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02006e9c();
s32 func_02015e24();
s32 func_02006eb0();
void func_02014ca4();
s32 func_02014a30();
void func_02015cd0();
void func_02015b40();
s32 func_02017df0();
void func_02017ddc();
void func_02017e0c();
extern u8 data_020da008;
extern void *data_020da0bc;

s32 func_02014d24(s32 arg0, s32 arg1) {
    u8 temp_r7_2;
    void *temp_r7;
    u8 var_r6;
    s32 temp_r5;
    s32 temp_r4;
    u8 var_r4;
    s32 temp_r2;

    var_r6  = 0xFF;
    temp_r5 = func_02006e9c();
    if (func_02015e24() == 0) {
        func_02006eb0(temp_r5);
        return 0;
    }
    if ((s32) (M2C_FIELD(data_020da0bc, u8 *, 0x1524) + 1) > 0x10) {
        func_02006eb0(temp_r5);
        return 0;
    }
    var_r4 = 0;
loop_5:
    temp_r2 = (var_r4 * 0x5D4) + (s32) data_020da0bc;
    if (M2C_FIELD(temp_r2, s32 *, 0x1D40) == arg0) {
        func_02006eb0(temp_r5);
        return 0;
    }
    if (M2C_FIELD(temp_r2, u8 *, 0x1D52) == 0) {
        var_r6 = var_r4;
        goto block_10;
    }
    var_r4 += 1;
    if ((u32) var_r4 >= 0x10U) {
    block_10:
        if (var_r4 == 0x10) {
            func_02006eb0(temp_r5);
            return 0;
        }
        temp_r4                                             = var_r6 * 0x5D4;
        M2C_FIELD((data_020da0bc + temp_r4), s32 *, 0x1D40) = arg0;
        temp_r7                                             = data_020da0bc + 0x1788 + temp_r4;
        func_02014ca4(temp_r7, arg1);
        if (func_02014a30(data_020da0bc + 0x1D2C + temp_r4, temp_r7) == 0) {
            func_02006eb0(temp_r5);
            return 0;
        }
        func_02015cd0(data_020da0bc + 0x186C + temp_r4, arg0, data_020da0bc + 0x1300);
        M2C_FIELD((data_020da0bc + temp_r4), u8 *, 0x1D21) = var_r6;
        func_02015b40(data_020da0bc + 0x186C + temp_r4);
        temp_r7_2                                           = data_020da008;
        data_020da008                                       = temp_r7_2 + 1;
        M2C_FIELD((data_020da0bc + temp_r4), u8 *, 0x1D1F)  = temp_r7_2;
        M2C_FIELD((data_020da0bc + temp_r4), s16 *, 0x1D4E) = 1;
        M2C_FIELD((data_020da0bc + temp_r4), s32 *, 0x1D44) = arg1;
        M2C_FIELD((data_020da0bc + temp_r4), s32 *, 0x1D54) = (s32) (arg1 + 0x1E8);
        M2C_FIELD((data_020da0bc + temp_r4), s32 *, 0x1D58) = (s32) (arg1 + 0x258);
        if ((M2C_FIELD(M2C_FIELD((data_020da0bc + temp_r4), void **, 0x1D54), s32 *, 0x6C) != 0) && (func_02017df0() == 0)) {
            func_02017ddc(data_020da0bc + 0x7CE0);
            func_02017e0c(data_020da0bc + 0x74E0, 0x800);
        }
        M2C_FIELD((data_020da0bc + temp_r4), s8 *, 0x1D52) = 1;
        M2C_FIELD(data_020da0bc, u8 *, 0x1524) += 1;
        func_02006eb0(temp_r5);
        return 1;
    }
    goto loop_5;
}

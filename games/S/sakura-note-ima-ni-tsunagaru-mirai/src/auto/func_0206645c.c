/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0206fbe0();
s32 func_02070334();
s32 func_020703d4();
s32 func_020704a4();
void func_02066094();
void func_0206670c();
extern M2C_UNK data_021c2890;

s32 func_0206645c(s32 arg0, s32 arg1, s32 arg2) {
    u16 temp_r4;
    s32 var_r5;

    temp_r4 = M2C_FIELD(arg0, u16 *, 0x12A);
    var_r5 = -1;
    if (temp_r4 == 0xFFFF) {
        return var_r5;
    }
    M2C_FIELD(arg0, s32 *, 0x968) &= ~4;
    if (func_0206fbe0(&data_021c2890) == 1) {
        if (func_02070334(&data_021c2890, arg0 + 0x8FC, 0x3E8, 6) == 1) {
            var_r5 = func_020703d4(&data_021c2890, arg0 + 0x8FC, temp_r4, M2C_FIELD(arg0, s32 *, 0x1C), 0x3E8, 6, arg2, arg1);
            M2C_FIELD(arg0, s32 *, 0x964) = 6;
        }
    } else if (func_02070334(&data_021c2890, arg0 + 0x8FC, 0x3E8, 5) == 1) {
        if (func_020704a4(&data_021c2890, arg0 + 0x8FC) == 1) {
            func_02066094(arg0, 0);
        }
        func_0206670c(arg0, 0);
        var_r5 = func_020703d4(&data_021c2890, arg0 + 0x8FC, temp_r4, M2C_FIELD(arg0, s32 *, 0x1C), 0x3E8, 5, arg2, arg1);
        M2C_FIELD(arg0, s32 *, 0x964) = 5;
    }
    if (var_r5 != -1) {
        M2C_FIELD(arg0, u16 *, 0x954) = temp_r4;
        return var_r5;
    }
    return var_r5;
}

/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02043824();
s32 func_020437f4();
void func_02043800();
s32 func_020438b4();
void func_02010194();
s32 func_020101b4();
extern M2C_UNK data_0209b420;
extern M2C_UNK data_0209b43c;
extern M2C_UNK data_0209b45c;

s32 func_02043ba0(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r2;
    s32 temp_r5;
    s32 var_r5;
    s32 var_r7;
    s8 temp_r0;

    var_r5 = arg1;
    if (arg0 == 0) {
        func_02043824(0, &data_0209b420);
        return 0;
    }
    if (var_r5 < 0) {
        func_02043824(arg0, &data_0209b43c);
        return 0;
    }
    if (arg2 == 0) {
        func_02043824(arg0, &data_0209b45c);
        return 0;
    }
    if (var_r5 == 0) {
        M2C_FIELD(arg0, s8 *, 1) = 1;
        return 0;
    }
    temp_r0 = M2C_FIELD(arg0, s8 *, 1);
    if (temp_r0 == 2) {
        return 0;
    }
    func_020437f4(temp_r0);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    temp_r0_2                    = M2C_FIELD(arg0, s32 *, 0xC) - M2C_FIELD(arg0, s32 *, 0x10);
    if (var_r5 >= temp_r0_2) {
        var_r5 = temp_r0_2;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = var_r5;
    temp_r2                      = M2C_FIELD(arg0, s32 *, 4);
    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x10);
    temp_r1 *= temp_r2;
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x18) * temp_r2;
    if (temp_r0_3 == 0) {
        M2C_FIELD(arg0, s8 *, 1) = 1;
        func_02043800(1, temp_r1);
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x30) = temp_r1;
    M2C_FIELD(arg0, s32 *, 0x34) = temp_r0_3;
    M2C_FIELD(arg0, s8 *, 1)     = 2;
    temp_r0_4                    = func_020438b4(arg0 + 0x1C, &sp0);
    var_r7                       = sp0 - M2C_FIELD(arg0, s32 *, 0x30);
    temp_r1_2                    = M2C_FIELD(arg0, s32 *, 0x34);
    temp_r5                      = temp_r0_4;
    if (temp_r1_2 <= var_r7) {
        var_r7 = temp_r1_2;
    }
    func_02043800();
    func_02010194(arg2, temp_r5 + M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x34));
    func_020437f4(func_020101b4(arg2 + var_r7, 0, M2C_FIELD(arg0, s32 *, 0x34) - var_r7));
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) * M2C_FIELD(arg0, s32 *, 4));
    temp_r1_3                    = M2C_FIELD(arg0, s32 *, 0x10) + M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r1_3;
    M2C_FIELD(arg0, s8 *, 1)     = 1;
    func_02043800(1, temp_r1_3);
    return M2C_FIELD(arg0, s32 *, 0x18);
}

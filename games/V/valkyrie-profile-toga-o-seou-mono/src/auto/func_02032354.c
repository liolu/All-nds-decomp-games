/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_020101b4();
s32 func_020138b0();
void func_0202ce80();
void func_020327f8();
M2C_UNK func_02012408();      /* extern */
extern M2C_UNK data_0209833c;
extern M2C_UNK data_02098360;

void func_02032354(void *arg0, s32 arg1) {
    s32 var_r1;
    s32 var_r4;
    s32 var_r6;
    s8 temp_r0;
    s8 temp_r0_2;
    void *temp_r1;

    var_r6 = 0;
    if (arg1 == 0) {
        func_020101b4(arg0 + 0xC, 0, 0x100);
        M2C_FIELD(arg0, s32 *, 0x10C) = 0;
        M2C_FIELD(arg0, s32 *, 0x110) = 0;
        return;
    }
    var_r4 = func_020138b0(arg1);
    if (var_r4 <= 0) {
        func_020101b4(arg0 + 0xC, 0, 0x100);
        M2C_FIELD(arg0, s32 *, 0x10C) = 0;
        M2C_FIELD(arg0, s32 *, 0x110) = 0;
        return;
    }
    temp_r0 = M2C_FIELD((arg1 + var_r4), s8 *, -1);
    if ((temp_r0 != 0x5C) && (temp_r0 != 0x2F)) {
        var_r4 += 1;
        var_r6 = 1;
    }
    if (var_r4 > 0x100) {
        func_0202ce80(0, &data_0209833c);
        func_020327f8(arg0, -1);
        return;
    }
    func_02012408(arg0 + 0xC, &data_02098360, arg1);
    if (var_r6 != 0) {
        temp_r1                       = arg0 + var_r4;
        M2C_FIELD(temp_r1, s8 *, 0xB) = 0x2F;
        M2C_FIELD(temp_r1, s8 *, 0xC) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x10C) = var_r4;
    var_r1                        = 0;
    M2C_FIELD(arg0, s32 *, 0x110) = 0;
    if (var_r4 <= 0) {
        return;
    }
loop_13:
    temp_r0_2 = M2C_FIELD((arg0 + var_r1), s8 *, 0xC);
    if (temp_r0_2 == 0x3A) {
        M2C_FIELD(arg0, s32 *, 0x110) = var_r1;
        return;
    } else if ((temp_r0_2 == 0x5C) || (temp_r0_2 == 0x2F)) {
        return;
    } else {
        var_r1 += 1;
        if (var_r1 >= var_r4) {
            return;
        }
        goto loop_13;
    }
}

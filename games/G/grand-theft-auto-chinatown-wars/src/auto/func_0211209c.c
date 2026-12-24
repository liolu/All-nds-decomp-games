/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02110b2c();
void *func_02111bd8();
s32 func_0211dc8c();
M2C_UNK func_0211dcd0();
s32 func_0211df14();
s16 func_0211df18();
M2C_UNK func_0211df2c();
M2C_UNK func_0211f928();
extern M2C_UNK func_02111be0;
extern M2C_UNK func_02111c34;
extern M2C_UNK func_02111fa4;
extern M2C_UNK func_02111fd4;
s32 func_0211209c(unsigned char arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9,
                  s32 argA) {
    s32 sp8[6];
    s32 sp4;
    s32 temp_r0;
    s32 new_var;
    s32 temp_r0_2;
    s32 var_r5;
    s32 var_r6;
    void *temp_r4;
    sp4     = arg0;
    var_r5  = arg1;
    var_r6  = arg2;
    temp_r4 = func_02111bd8();
    if (var_r5 == 0) {
        var_r5 = 0x5DC;
    }
    if (var_r6 == 0) {
        var_r6 = 0x5B4;
    }
    *((s32 *) (((s8 *) temp_r4) + 0x24)) = arg3;
    *((s32 *) (((s8 *) temp_r4) + 0x28)) = arg8;
    *((s32 *) (((s8 *) temp_r4) + 0x10)) = arg4;
    *((s32 *) (((s8 *) temp_r4) + 0x14)) = arg5;
    *((s32 *) (((s8 *) temp_r4) + 0x18)) = arg6;
    *((s32 *) (((s8 *) temp_r4) + 0x1C)) = arg7;
    *((s32 *) (((s8 *) temp_r4) + 0x20)) = arg9;
    func_0211f928(0, sp4, sp8);
    if (func_0211dc8c(temp_r4, sp8, new_var = var_r6, var_r5, &func_02111c34)) {
        return 3;
    }
    temp_r0                           = func_02110b2c(0xC, 1, (void *) 0);
    *((s32 *) (((s8 *) temp_r4) + 4)) = temp_r0;
    if (temp_r0 == 0) {
        return 1;
    }
    temp_r0_2                         = func_02110b2c(0x3C, 1, &func_02111be0);
    *((s32 *) (((s8 *) temp_r4) + 8)) = temp_r0_2;
    if (temp_r0_2 == 0) {
        return 1;
    }
    func_0211df2c(*((s32 *) (((s8 *) temp_r4) + 0)), &func_02111fa4);
    func_0211dcd0(*((s32 *) (((s8 *) temp_r4) + 0)), &func_02111fd4);
    *((s32 *) (((s8 *) temp_r4) + 0x34)) = func_0211df14(*((s32 *) (((s8 *) temp_r4) + 0)));
    *((s16 *) (((s8 *) temp_r4) + 0x38)) = func_0211df18(*((s32 *) (((s8 *) temp_r4) + 0)));
    *((s32 *) (((s8 *) temp_r4) + 0x30)) = 0;
    *((s32 *) (((s8 *) temp_r4) + 0xC))  = 1;
    if (argA != 0) {
        *((s32 *) (((s8 *) temp_r4) + 0x2C)) = argA;
    } else {
        *((s32 *) (((s8 *) temp_r4) + 0x2C)) = 0;
    }
    return 0;
}

/* compiler: 1.2/sp4 */
#include "m2c.h"

s64 func_0202f368();
s32 func_0206e764();
s32 func_0202b014();
void func_0203830c();
M2C_UNK func_0202b1a0();
extern M2C_UNK data_0210d51c;
extern M2C_UNK data_0210d540;
extern M2C_UNK data_0210d7f0;
extern M2C_UNK func_0203cae8;
extern M2C_UNK func_0203da40;
s32 func_0203cb6c(void) {
    M2C_UNK *var_r5;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s64 temp_ret;
    s32 var_r2;
    s32 var_r4;
    s32 temp_r7;
    s32 var_r9_2;
    s32 temp_r6;
    s32 temp_r6_2;
    M2C_UNK *var_r9;
    temp_ret                               = func_0202f368();
    temp_r0_2                              = temp_ret;
    temp_r0_3                              = func_0206e764(temp_r0_2);
    *((s16 *) (((s8 *) temp_r0_2) + 0x26)) = (s16) ((*((s16 *) (((s8 *) temp_r0_2) + 0x26))) + 1);
    if (((s32) (*((s16 *) (((s8 *) temp_r0_2) + 0x26)))) <= 0x1E) {
        for (var_r2 = 0; var_r2 < ((s32) ((*((s16 *) (((s8 *) temp_r0_2) + 0x2A))) * 4)); var_r2 += 1) {
            temp_r6                                = ((s32 *) (&data_0210d540))[var_r2];
            *((s16 *) (((s8 *) temp_r6) + 6))      = (s16) ((*((s16 *) (((s8 *) temp_r6) + 6))) - 1);
            temp_r6_2                              = ((s32 *) (&data_0210d540))[var_r2];
            temp_r7                                = (*((s16 *) (((s8 *) temp_r0_2) + 0x26))) * 0x1F;
            *((s16 *) (((s8 *) temp_r6_2) + 0x1A)) = (s16) (temp_r7 / 30);
        }
    }
    if ((*((u16 *) (((s8 *) temp_r0_3) + 4))) != 1) {
        temp_r0 = *((s16 *) (((s8 *) temp_r0_2) + 0x26));
        if (((s32) temp_r0) < 0x190) {
            return (s32) temp_r0;
        }
    }
    var_r4                                 = 0;
    *((s16 *) (((s8 *) temp_r0_2) + 0x26)) = 0;
    if (((s32) (*((s16 *) (((s8 *) temp_r0_2) + 0x6A)))) >= ((s32) (*((s16 *) (((s8 *) temp_r0_2) + 0x30))))) {
        *((M2C_UNK **) (((s8 *) temp_r0_2) + 0)) = &func_0203cae8;
        return (s32) (&func_0203cae8);
    }
    if ((*((s16 *) (((s8 *) temp_r0_2) + 0x24))) & 2) {
        *((M2C_UNK **) (((s8 *) temp_r0_2) + 0)) = &func_0203cae8;
        return (s32) (&func_0203cae8);
    }
    var_r5 = &data_0210d540;
    do {
        if ((var_r4 < 0xC) || (var_r4 >= 0x30)) {
            func_0202b1a0(var_r5);
        }
        var_r4 += 1;
        var_r5 = (M2C_UNK *) (((s8 *) var_r5) + 4);
    } while (var_r4 < 0x44);
    var_r9 = &data_0210d7f0;
    for (temp_r0 = 0; temp_r0 < 0xC; temp_r0 += 1) {
        func_0202b014(*((M2C_UNK *) (((s8 *) (&data_0210d540)) + ((temp_r0 + 0xC) * 4))),
                      (s32) ((s16) (((temp_r0 / 6) * 0x16) + 0xDC)), (s32) ((s16) (((temp_r0 % 6) * 0x14) + 0x28)), 2);
        *((u16 *) (((s8 *) var_r9) + 6))    = temp_r0;
        ((s16 *) (&data_0210d51c))[temp_r0] = 1;
        var_r9                              = (M2C_UNK *) (((s8 *) var_r9) + 0x18);
    }

    for (var_r9_2 = 0xC; var_r9_2 < 0x24; var_r9_2 += 1) {
        func_0202b014(*((M2C_UNK *) (((s8 *) (&data_0210d540)) + ((var_r9_2 + 0xC) * 4))),
                      (s32) ((s16) (((var_r9_2 / 6) * 0x16) + 0xDC)), -0x14, 2);
    }

    func_0203830c(0);
    *((M2C_UNK **) (((s8 *) temp_r0_2) + 0)) = &func_0203da40;
    return (s32) (&func_0203da40);
}

/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_0211c608(...);
void func_02145314(...);
s32 func_021112b4(...);
s32 func_0211132c(...);
extern M2C_UNK data_0216ee8c;
extern M2C_UNK data_0216eeec;
extern M2C_UNK data_0216ef18;

s32 func_0211c594(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 var_r5;

    var_r5                                   = (s32) (0);
    M2C_FIELD(&data_0216ee8c, M2C_UNK **, 0) = (M2C_UNK *) (&data_0216ef18);
    func_0211c608(arg0, arg1);
    func_02145314(arg0 + arg1, (s32) &data_0216eeec);
    temp_r4 = (s32) (arg1 + 7);
    if (temp_r4 > 0) {
        do {
            temp_r0_2 = (s32) (func_021112b4(M2C_FIELD(&data_0216ee8c, s32 *, 8), arg0 + var_r5, temp_r4 - var_r5, 0));
            if (temp_r0_2 == -1) {
                temp_r0 = (s32) (func_0211132c(M2C_FIELD(&data_0216ee8c, s32 *, 8)));
                if ((temp_r0 != -6) && (temp_r0 != -0x4C) && (temp_r0 != -0x1A)) {
                    return (s32) (temp_r0);
                }
                goto block_10;
            }
            if (temp_r0_2 == 0) {
                return (s32) (-1);
            }
            var_r5 += temp_r0_2;
        block_10:
        } while (var_r5 < temp_r4);
    }
    return (s32) (var_r5);
}
}

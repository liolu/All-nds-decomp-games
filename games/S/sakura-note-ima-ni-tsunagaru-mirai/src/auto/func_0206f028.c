#include "m2c.h"

s32 func_020347c0();
s32 func_0206f0d4();
void func_02036b1c();
extern M2C_UNK data_021ba59c;

void func_0206f028(s32 arg0) {
    s32 temp_r4;
    s32 temp_r6;
    s32 var_r7;

    if (arg0 == -1) {
        var_r7 = 0;
        do {
            temp_r6 = func_020347c0(&data_021ba59c, var_r7);
            if (func_0206f0d4(var_r7) != 0) {
                func_02036b1c(M2C_FIELD(temp_r6, s32 *, 0));
            }
            M2C_FIELD(temp_r6, s32 *, 0) = 0;
            var_r7 += 1;
            M2C_FIELD(temp_r6, s32 *, 4) = 0;
        } while (var_r7 < 0x40);
        return;
    }
    temp_r4 = func_020347c0(&data_021ba59c, arg0);
    if (func_0206f0d4(arg0) != 0) {
        func_02036b1c(M2C_FIELD(temp_r4, s32 *, 0));
    }
    M2C_FIELD(temp_r4, s32 *, 0) = 0;
    M2C_FIELD(temp_r4, s32 *, 4) = 0;
}

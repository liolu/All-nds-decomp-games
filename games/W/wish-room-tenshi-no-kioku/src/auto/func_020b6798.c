#include "m2c.h"

s32 func_020b6b8c();
s32 func_020b7394();
s32 func_0200983c();
void func_02027138();
extern M2C_UNK data_020fdd5a;

s32 func_020b6798(void *arg0) {
    s16 temp_r2;
    s32 var_r4;

    temp_r2 = M2C_FIELD(arg0, s16 *, 0x5DC);
    var_r4  = 0;
    switch (temp_r2) {
        default:
            break;
        case 0:
            M2C_FIELD(arg0, s16 *, 0x5DC) = (s16) (temp_r2 + 1);
            break;
        case 1:
            if (func_020b6b8c(arg0) != 0) {
                M2C_FIELD(arg0, s16 *, 0x5DC) = (s16) (M2C_FIELD(arg0, s16 *, 0x5DC) + 1);
            }
            break;
        case 2:
            if (func_020b7394(arg0) != 0) {
                M2C_FIELD(arg0, s16 *, 0x5DC) = (s16) (M2C_FIELD(arg0, s16 *, 0x5DC) + 1);
            }
            break;
        case 3:
            M2C_FIELD(arg0, s16 *, 0x5DC) = 0;
            var_r4                        = 3;
            break;
    }
    if (func_0200983c(&data_020fdd5a) != 0) {
        func_02027138(arg0 + 4, 0);
    }
    func_02027138(arg0 + 4, 1);
    return var_r4;
}

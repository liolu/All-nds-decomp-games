#include "m2c.h"

s32 func_020996a0();
extern M2C_UNK data_021105f8;

void func_020353d4(void *arg0) {
    s8 var_r0;

    if (func_020996a0(&data_021105f8, (s32) M2C_FIELD(arg0, s16 *, 0xA), (s32) M2C_FIELD(arg0, s16 *, 0xC)) == 0) {
        M2C_FIELD(arg0, s8 *, 9) = 0;
    } else {
        M2C_FIELD(arg0, s8 *, 9) = 1;
    }
}

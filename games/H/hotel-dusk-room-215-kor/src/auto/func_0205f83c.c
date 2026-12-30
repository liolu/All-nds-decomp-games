#include "m2c.h"

void func_02084974();
s32 func_02084140(void *, s32, s16);
extern M2C_UNK data_020fe9bc;

void func_0205f83c(void) {
    s32 var_r8;

    var_r8 = 0x28;
    do {
        func_02084974(&data_020fe9bc, 6, (s16) var_r8, 1, 1);
        func_02084140(&data_020fe9bc, 6, var_r8);
        var_r8 += 1;
    } while ((s32) var_r8 < 0x2C);
}

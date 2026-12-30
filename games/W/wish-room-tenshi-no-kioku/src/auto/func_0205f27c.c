#include "m2c.h"

void func_020840a4();
s32 func_02083870(void *, s32, s16);
extern M2C_UNK data_020fea78;

void func_0205f27c(void) {
    s32 var_r8;

    var_r8 = 0x28;
    do {
        func_020840a4(&data_020fea78, 6, (s16) var_r8, 1, 1);
        func_02083870(&data_020fea78, 6, var_r8);
        var_r8 += 1;
    } while ((s32) var_r8 < 0x2C);
}

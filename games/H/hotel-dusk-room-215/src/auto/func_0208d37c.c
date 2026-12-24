#include "m2c.h"

void func_0208374c();
extern M2C_UNK data_020fe578;
s32 func_0208d37c(s32 arg0) {
    s32 temp_r0_3;
    s16 *new_var;
    s16 var_r6;
    s32 var_r7;
    var_r6  = 0;
    new_var = &(*((s16 *) (((s8 *) arg0) + 0xAA)));
    if (((s32) (*(&(*((s16 *) (((s8 *) arg0) + 0xAA)))))) <= 0) {
        return (s32) (*new_var);
    }
    var_r7 = arg0 + 0x8B4;
    do {
        func_0208374c(&data_020fe578, var_r7);
        temp_r0_3 = var_r6 - (-1);
        arg0      = temp_r0_3 << 0x10;
        var_r7 += 0x24;
        var_r6 = temp_r0_3;
    } while (((s32) (*new_var)) > ((s32) (arg0 >> 0x10)));
    return arg0;
}

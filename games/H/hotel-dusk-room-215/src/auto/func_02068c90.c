#include "m2c.h"

void *func_02004ef0();
M2C_UNK func_02004f30();
s32 func_020d8cd4();
s32 func_020d9184();
void func_02068c90(void *arg0, u16 *arg1, u16 *arg2, s32 arg3) {
    u16 *var_r10;
    u16 *var_r9;
    u16 temp_r6;
    u16 *new_var;
    void *temp_r0;
    void *var_r4;
    s32 var_r5;
    u16 temp_r7;
    var_r10 = arg1;
    var_r9  = arg2;
    if ((*((void **) (((s8 *) arg0) + 0x24))) != 0) {
        func_02004f30();
    }
    temp_r0 = (*((void **) (((s8 *) arg0) + 0x24)) = func_02004ef0(arg3 * 0x10));
    var_r4  = temp_r0;
    var_r5  = 0;
    if ((arg3 > 0) && (arg3 > 0)) {
        do {
            temp_r6                            = *var_r10;
            var_r10                            = (u16 *) (((s8 *) var_r10) + 2);
            *((u16 *) (((s8 *) var_r4) + 0xC)) = temp_r6;
            temp_r7                            = *var_r9;
            var_r9                             = (u16 *) (((s8 *) var_r9) + 2);
            *((u16 *) (((s8 *) var_r4) + 0xE)) = temp_r7;
            new_var                            = &temp_r6;
            *((s32 *) (((s8 *) var_r4) + 0)) =
                func_020d8cd4(func_020d9184((temp_r7 & 0x1F) - ((*new_var) & 0x1F)), 0x42000000);
            *((s32 *) (((s8 *) var_r4) + 4)) = func_020d8cd4(
                func_020d9184((((s32) (temp_r7 & 0x3E0)) >> 5) - (((s32) ((*new_var) & 0x3E0)) >> 5)), 0x42000000);
            *((s32 *) (((s8 *) var_r4) + 8)) = func_020d8cd4(
                func_020d9184((((s32) (temp_r7 & 0x7C00)) >> 0xA) - (((s32) ((*new_var) & 0x7C00)) >> 0xA)), 0x42000000);
            var_r5 += 1;
            var_r4 += 0x10;
        } while (var_r5 < arg3);
    }
}

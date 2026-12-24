#include "m2c.h"

M2C_UNK func_02037640();            /* extern */
s32 func_02037670();                     /* extern */
s32 func_0203768c();                     /* extern */
s32 func_020d8cd4();                        /* extern */
s32 func_020d9184();                         /* extern */
extern u8 data_021f492c;

void func_02036a7c(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 temp_r5;

    if (data_021f492c == 0) {
        return;
    }
    temp_r5 = func_020d8cd4(func_020d9184(arg1), 0x45800000);
    temp_r0 = func_020d8cd4(func_020d9184(arg2), 0x45800000);
    func_02037640(arg0, temp_r5, temp_r0);
    M2C_FIELD(arg0, s32 *, 0x87C) = func_02037670(arg0, temp_r5);
    M2C_FIELD(arg0, s32 *, 0x880) = func_0203768c(arg0, temp_r0);
}

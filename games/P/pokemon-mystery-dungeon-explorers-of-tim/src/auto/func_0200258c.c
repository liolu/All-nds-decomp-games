#include "m2c.h"

M2C_UNK func_0206c0d4();                    /* extern */
M2C_UNK func_0206d048();                   /* extern */
extern M2C_UNK data_020a56f0;
extern M2C_UNK data_02293cac;

void func_0200258c(void) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r4 = M2C_FIELD(&data_020a56f0, s32 *, 0);
    temp_r5 = M2C_FIELD(&data_020a56f0, s32 *, 4);
    func_0206d048(&data_02293cac);
    func_0206c0d4(temp_r4, temp_r5);
}

#include "m2c.h"

M2C_UNK func_02003124();             /* extern */
M2C_UNK func_0203a960();       /* extern */
extern void *data_020a85e8;

void func_0203a2a4(s16 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *temp_r4;

    temp_r4 = data_020a85e8;
    func_02003124(temp_r4, 0x2C);
    func_0203a960(arg0, arg1, arg2);
    M2C_FIELD(temp_r4, s32 *, 0x14) = 1;
    M2C_FIELD(temp_r4, s16 *, 0x18) = arg0;
}

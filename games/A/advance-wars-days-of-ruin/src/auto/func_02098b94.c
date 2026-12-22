#include "m2c.h"

M2C_UNK func_020985b0();       /* extern */
M2C_UNK func_02098ac0(); /* extern */
extern void *data_027e01d8;

void func_02098b94(M2C_UNK arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3) {
    func_020985b0(arg0, arg1, M2C_FIELD(data_027e01d8, s32 *, 0x1C) + arg2);
    func_02098ac0(arg0, arg1, arg3, 0);
}

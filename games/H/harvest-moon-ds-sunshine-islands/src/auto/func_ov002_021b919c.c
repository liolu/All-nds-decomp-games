#include "m2c.h"

s32 func_0202b208(); /* extern */
M2C_UNK func_0204453c(); /* extern */
M2C_UNK func_02080b70();                /* extern */
M2C_UNK func_ov002_021a7a70();           /* extern */
s32 func_ov002_021b95f8();          /* extern */

void func_ov002_021b919c(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    s32 temp_r0;

    func_ov002_021a7a70(arg0, arg4);
    M2C_FIELD(arg0, s32 *, 0x1C) = func_0202b208(arg1, 1, 3, 2, 0, 0x80, 0, 3, 0);
    temp_r0                      = func_ov002_021b95f8(arg3, 4);
    M2C_FIELD(arg0, s32 *, 0x28) = temp_r0;
    func_02080b70(temp_r0, 0);
    func_0204453c(arg2, arg0, 5, 0, 0xD6, 0x16, 1);
}

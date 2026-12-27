#include "m2c.h"

M2C_UNK func_0202b0ec();                    /* extern */
s32 func_0202b970(); /* extern */
s32 func_0204453c(); /* extern */
M2C_UNK func_020803a8(); /* extern */
extern M2C_UNK data_020c44c8;
extern M2C_UNK data_020c44e0;
extern M2C_UNK data_020c44f8;
extern M2C_UNK data_020c4510;

void func_0207fc30(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 temp_r0;

    temp_r0 = func_0202b970(&data_020c44c8, &data_020c44e0, &data_020c44f8, &data_020c4510, arg5, arg6, 1);
    func_0202b0ec(temp_r0, arg4);
    func_020803a8(arg0, arg1, arg2, temp_r0, func_0204453c(arg3, arg0, arg5 - 8, arg6 - 8, 0x10, 0x10, 2));
}

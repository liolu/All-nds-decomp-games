#include "m2c.h"

M2C_UNK func_02000fb4();                /* extern */
s32 func_020067cc(); /* extern */
M2C_UNK func_02007da8(); /* extern */
extern M2C_UNK data_0206c04c;

void func_02007e7c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 sp10;
    s32 temp_r0;

    temp_r0 = func_020067cc(&data_0206c04c, arg4, 0, 0, &sp10);
    func_02007da8(arg0, arg1, arg2, arg3, temp_r0, sp10, arg5, arg6);
    func_02000fb4(temp_r0, 0);
}

#include "m2c.h"

M2C_UNK func_0200bc5c();                   /* extern */
s32 func_02080e30();                /* extern */
M2C_UNK func_0209670c();                /* extern */
M2C_UNK func_020e35cc();                         /* extern */
extern M2C_UNK data_02102eec;

void func_0209656c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    func_0200bc5c(&data_02102eec);
    temp_r0 = func_02080e30(arg0, 1);
    func_0209670c(temp_r0, arg1);
    func_020e35cc(temp_r0);
}

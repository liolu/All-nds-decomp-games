/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020083d4(); /* extern */
M2C_UNK func_0200858c(); /* extern */
s32 func_0200ca38();                                /* extern */
extern M2C_UNK data_02114854;

void func_0200c930(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3, u8 arg4) {
    s32 temp_r1;

    temp_r1 = arg2 + func_0200ca38();
    if (arg4 != 0) {
        func_020083d4(&data_02114854, temp_r1, 0, arg3, 0x20);
        return;
    }
    func_0200858c(&data_02114854, temp_r1, arg3, 1);
}

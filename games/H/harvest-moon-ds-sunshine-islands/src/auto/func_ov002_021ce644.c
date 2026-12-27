#include "m2c.h"

M2C_UNK func_020496c0(); /* extern */
M2C_UNK func_0204996c(); /* extern */
extern M2C_UNK data_ov002_021dc8f0;

void func_ov002_021ce644(s32 arg0, u8 arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    if (arg3 != arg4) {
        func_0204996c(arg0 + 0x20, arg3, arg1, arg2, 0, 1, 2);
        func_020496c0(arg0 + 0x20, &data_ov002_021dc8f0, (u8) (arg1 + 1), arg2, 1, 2, 1);
    }
    func_0204996c(arg0 + 0x20, arg4, (u8) (arg1 + 3), arg2, 0, 1, 2);
}

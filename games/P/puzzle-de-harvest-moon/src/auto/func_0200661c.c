#include "m2c.h"

M2C_UNK func_02006188(); /* extern */
M2C_UNK func_02042c50();                /* extern */
s32 func_02046d40();               /* extern */
s32 func_02046d50();               /* extern */
extern M2C_UNK data_020608c0;
extern M2C_UNK data_020608d0;
extern M2C_UNK data_0206c008;

void func_0200661c(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    if (func_02046d50(arg0 + 0x18, arg4, 0) == 0) {
        func_02006188(&data_0206c008, &data_020608c0, arg1);
    }
    if (arg3 != func_02046d40(arg0 + 0x18, arg2, arg3)) {
        func_02006188(&data_0206c008, &data_020608d0, arg1);
    }
    func_02042c50(arg2, arg3);
}

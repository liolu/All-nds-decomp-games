#include "m2c.h"

M2C_UNK func_02006188(); /* extern */
M2C_UNK func_0204691c();                         /* extern */
s32 func_02046bfc();                    /* extern */
extern M2C_UNK data_020608ac;
extern M2C_UNK data_0206c008;

void func_020065d8(s32 arg0, M2C_UNK arg1) {
    func_0204691c(arg0 + 0x18);
    if (func_02046bfc(arg0 + 0x18, arg1) != 0) {
        return;
    }
    func_02006188(&data_0206c008, &data_020608ac, arg1);
}

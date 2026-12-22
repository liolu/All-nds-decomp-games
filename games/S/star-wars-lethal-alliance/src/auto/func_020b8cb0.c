#include "m2c.h"

M2C_UNK func_01ff9b18();                      /* extern */
M2C_UNK func_020b0a14(); /* extern */
extern M2C_UNK data_020e4ad4;

void *func_020b8cb0(void *arg0, M2C_UNK arg1, s32 arg2) {
    func_020b0a14(arg0, 1, 0x27, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e4ad4;
    M2C_FIELD(arg0, s32 *, 0xEC)   = arg2;
    func_01ff9b18(arg0 + 0xF4);
    func_01ff9b18(arg0 + 0x100);
    func_01ff9b18(arg0 + 0x10C);
    func_01ff9b18(arg0 + 0x118);
    return arg0;
}

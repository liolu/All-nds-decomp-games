#include "m2c.h"

M2C_UNK func_01ff9dec();              /* extern */
M2C_UNK func_020c87b4();                /* extern */
extern M2C_UNK data_020e1b78;

void func_0201a2ec(s32 arg0, M2C_UNK arg1) {
    func_01ff9dec(arg0 + 0xF0, &data_020e1b78);
    func_020c87b4(arg0, arg1);
}

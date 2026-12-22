#include "m2c.h"

M2C_UNK func_01ffe0c0(); /* extern */
M2C_UNK func_02095224();                     /* extern */
M2C_UNK func_02095330();            /* extern */
M2C_UNK func_020953b4(); /* extern */

void func_02095408(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, u32 arg3) {
    func_02095330(arg0, 0x10000000);
    func_020953b4(arg0, arg1, arg3, 0);
    if (arg3 == 0) {
        return;
    }
    func_02095224(arg0);
    func_01ffe0c0(arg0, arg1, arg2, 0x96600000 | (arg3 >> 2));
}

#include "m2c.h"

M2C_UNK func_020a8888(); /* extern */
M2C_UNK func_020a8a7c();                            /* extern */
M2C_UNK func_020a8e3c();            /* extern */

void func_020a8c8c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_020a8a7c();
    func_020a8888(0, arg0, 0, 0, 0xFF, 0xFF, 0xFF, 0xFF, 0x400, 0, 0);
    func_020a8e3c(arg1, arg2);
}

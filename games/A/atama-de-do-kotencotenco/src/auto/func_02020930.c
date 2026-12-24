#include "m2c.h"

M2C_UNK func_02020afc();                            /* extern */
M2C_UNK func_02023a0c(s32, s32, M2C_UNK);           /* extern */

void func_02020930(void *arg0, s32 arg1, M2C_UNK arg2) {
    func_02020afc();
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    func_02023a0c(arg0 + 0xA4, arg1, arg2);
}

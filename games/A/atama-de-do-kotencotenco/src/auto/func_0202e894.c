#include "m2c.h"

s32 func_02020b1c(s32);                             /* extern */
M2C_UNK func_02022a7c(s32, s32);                    /* extern */
M2C_UNK func_0202e820(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_0202e894(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_02022a7c(func_02020b1c(arg0 + 0xB0), M2C_FIELD(arg0, s32 *, 0x16C));
    func_0202e820(arg0, arg1, arg2);
}

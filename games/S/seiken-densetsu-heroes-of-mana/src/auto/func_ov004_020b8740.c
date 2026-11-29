#include "m2c.h"

s32 func_02031a1c(M2C_UNK);                         /* extern */
M2C_UNK func_ov004_020b80bc();                      /* extern */

void func_ov004_020b8740(void) {
    if (func_02031a1c(0x14) == 0) {
        return;
    }
    func_ov004_020b80bc();
}

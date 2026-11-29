#include "m2c.h"

s32 func_02031a1c(M2C_UNK);                         /* extern */
M2C_UNK func_ov004_020b7c48();                      /* extern */

void func_ov004_020b7fd8(void) {
    if (func_02031a1c(0x10) == 0) {
        return;
    }
    func_ov004_020b7c48();
}

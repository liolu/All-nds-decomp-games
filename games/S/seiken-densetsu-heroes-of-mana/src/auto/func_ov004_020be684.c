#include "m2c.h"

s32 func_02031a1c(M2C_UNK);                         /* extern */
M2C_UNK func_ov004_020be568();                      /* extern */

void func_ov004_020be684(void) {
    if (func_02031a1c(0x10) == 0) {
        return;
    }
    func_ov004_020be568();
}

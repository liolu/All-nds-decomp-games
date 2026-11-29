#include "m2c.h"

s32 func_02031a1c(M2C_UNK);                         /* extern */
M2C_UNK func_ov004_020b8e98(s32, M2C_UNK);          /* extern */

void func_ov004_020b9104(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_02031a1c(0x10);
    if (temp_r0 == 0) {
        return;
    }
    func_ov004_020b8e98(temp_r0, arg0);
}

#include "m2c.h"

s32 func_02031a1c(M2C_UNK);                         /* extern */
M2C_UNK func_ov004_020b9260(s32, M2C_UNK);          /* extern */

void func_ov004_020b9320(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_02031a1c(0x20);
    if (temp_r0 == 0) {
        return;
    }
    func_ov004_020b9260(temp_r0, arg0);
}

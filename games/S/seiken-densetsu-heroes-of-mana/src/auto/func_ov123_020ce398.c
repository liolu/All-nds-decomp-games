#include "m2c.h"

M2C_UNK OS_FreeToHeap(M2C_UNK, M2C_UNK, s32);       /* extern */
s32 func_0200f948(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_ov123_020c8684(s32, M2C_UNK, M2C_UNK); /* extern */

void func_ov123_020ce398(void) {
    s32 temp_r4;

    temp_r4 = func_0200f948(0, -1, 0x40000);
    func_ov123_020c8684(temp_r4, 0, 0x10);
    OS_FreeToHeap(0, -1, temp_r4);
}

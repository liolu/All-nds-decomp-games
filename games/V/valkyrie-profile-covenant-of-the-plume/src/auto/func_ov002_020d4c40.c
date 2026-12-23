#include "m2c.h"

s32 func_ov002_020eb750();                       /* extern */
M2C_UNK func_ov002_020ecb3c();                /* extern */

void func_ov002_020d4c40(void *arg0, u32 arg1, s32 arg2) {
    void *temp_r4;

    if ((func_ov002_020eb750(arg0 + 0x1C4) == 1) && (arg1 < 0x14U)) {
        return;
    }
    temp_r4 = M2C_FIELD(arg0, void **, 0x20);
    func_ov002_020ecb3c(temp_r4);
    if ((arg2 == 0) && (M2C_FIELD(temp_r4, u16 *, 0xB2) == arg1)) {
        return;
    }
    M2C_FIELD(temp_r4, u16 *, 0xB2) = (u16) arg1;
    M2C_FIELD(temp_r4, s8 *, 0x78)  = 1;
}

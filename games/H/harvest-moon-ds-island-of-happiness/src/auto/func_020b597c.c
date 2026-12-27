#include "m2c.h"

M2C_UNK func_020b5b0c();                      /* extern */
M2C_UNK func_020b5b70();                      /* extern */
M2C_UNK func_020b5be8();             /* extern */
extern u8 data_02107c28;

s32 func_020b597c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x14) == 3) {
        func_020b5be8(arg0, 0);
    }
    if ((M2C_FIELD(arg0, u8 *, 0x28) != 0) && (data_02107c28 & 8)) {
        M2C_FIELD(arg0, s32 *, 0x14) = 2;
        M2C_FIELD(arg0, s32 *, 0x1C) = -0x200;
    }
    func_020b5b70(arg0);
    func_020b5b0c(arg0);
    return 1;
}

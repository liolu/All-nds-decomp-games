#include "m2c.h"

M2C_UNK func_ov002_020e8cd4();                      /* extern */
M2C_UNK func_ov002_020e8e58(void *, M2C_UNK, u8);   /* extern */

void func_ov002_020e8c64(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x26C) = 0;
    if ((M2C_FIELD(arg0, s32 *, 0xC) == 1) && (M2C_FIELD(arg0, u8 *, 6) == 0)) {
        if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
            func_ov002_020e8cd4(arg0);
            M2C_FIELD(arg0, u8 *, 6) = 1U;
        }
    }
    func_ov002_020e8e58(arg0, 0, M2C_FIELD(arg0, u8 *, 7));
    func_ov002_020e8e58(arg0, 1, M2C_FIELD(arg0, u8 *, 7));
    if (M2C_FIELD(arg0, u8 *, 7) == 0) {
        M2C_FIELD(arg0, u8 *, 7) = 1U;
    }
}

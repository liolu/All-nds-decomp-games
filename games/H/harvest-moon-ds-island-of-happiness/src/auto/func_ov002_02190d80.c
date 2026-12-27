#include "m2c.h"

M2C_UNK func_0203e474();                /* extern */
M2C_UNK func_ov002_02191354();                   /* extern */

void func_ov002_02190d80(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0xF) != 0) && (M2C_FIELD(arg0, u8 *, 0xE) != 0)) {
        func_0203e474(M2C_FIELD(arg0, s32 *, 0x14), 0);
        func_ov002_02191354(M2C_FIELD(arg0, s32 *, 0x10));
        M2C_FIELD(arg0, u8 *, 0xE) = 0U;
    }
}

#include "m2c.h"

M2C_UNK func_02067b24();  /* extern */

void func_02086f6c(void *arg0) {
    u16 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u16 *, 4);
    func_02067b24(3, M2C_FIELD(arg0, s32 *, 0) + temp_r2, 0xC0, 0x400 - temp_r2);
}

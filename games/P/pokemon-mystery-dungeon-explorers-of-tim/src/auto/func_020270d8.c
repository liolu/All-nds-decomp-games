#include "m2c.h"

M2C_UNK func_0201ba08(); /* extern */
M2C_UNK func_0201dcc8();                      /* extern */
M2C_UNK func_0201dd20();     /* extern */
void *func_020203a8();                              /* extern */
M2C_UNK func_0203b91c();                      /* extern */

void func_020270d8(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    void *temp_r0;

    temp_r0 = func_020203a8();
    if (M2C_FIELD(temp_r0, s32 *, 4) != 2) {
        func_0201dcc8(temp_r0 + 0xC);
        M2C_FIELD(temp_r0, s32 *, 4) = 1;
    } else if (M2C_FIELD(temp_r0, u8 *, 9) != 0) {
        func_0203b91c(temp_r0 + 0x128);
    }
    M2C_FIELD(temp_r0, s8 *, 8) = 1;
    M2C_FIELD(temp_r0, u8 *, 9) = 1U;
    func_0201ba08(temp_r0 + 0x128, 0x400, arg2, arg1, arg3);
    func_0201dd20(temp_r0 + 0xC, arg1, temp_r0 + 0x128);
}

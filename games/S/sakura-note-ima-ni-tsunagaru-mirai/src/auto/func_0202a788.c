#include "m2c.h"

M2C_UNK func_02003770();         /* extern */
M2C_UNK func_02003790();    /* extern */
M2C_UNK func_02005d80();     /* extern */

void *func_0202a788(void *arg0, void *arg1) {
    u16 temp_r3;

    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    func_02003790(arg0, 0, 0x40);
    func_02003790(arg0 + 0x4A, 0, 0x30);
    func_02003790(arg0 + 0x7C, 0, 0x60);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    if (arg1 == NULL) {
        M2C_FIELD(arg0, u16 *, 0x40) = 0U;
        M2C_FIELD(arg0, u16 *, 0x48) = 0U;
    } else {
        func_02005d80(arg0, arg1, 0x3F);
        M2C_FIELD(arg0, u16 *, 0x40) = (u16) M2C_FIELD(arg1, u16 *, 0x40);
        temp_r3                      = M2C_FIELD(arg1, u16 *, 0x48);
        M2C_FIELD(arg0, u16 *, 0x48) = temp_r3;
        func_02003770(arg0 + 0x4A, arg1 + 0x4A, temp_r3 * 2);
    }
    return arg0;
}

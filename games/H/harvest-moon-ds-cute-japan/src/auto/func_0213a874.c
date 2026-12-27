/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0213a8e8();                            /* extern */

void func_0213a874(void *arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 0x17);
    if (temp_r1 == 0) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x17) = (u8) (temp_r1 - 1);
    if (M2C_FIELD(arg0, u8 *, 0x17) != 0) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x14) = (u8) (M2C_FIELD(arg0, u8 *, 0x14) + 1);
    if ((u32) M2C_FIELD(arg0, u8 *, 0x14) >= (u32) M2C_FIELD(arg0, u8 *, 0xE)) {
        M2C_FIELD(arg0, u8 *, 0x17) = 0U;
        return;
    }
    func_0213a8e8();
}

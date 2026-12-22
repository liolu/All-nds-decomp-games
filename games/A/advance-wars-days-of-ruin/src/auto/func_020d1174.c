#include "m2c.h"

M2C_UNK func_02091c20();                /* extern */
extern s32 *data_027e0058;

void func_020d1174(void *arg0) {
    u8 temp_r2;
    u8 temp_r2_2;

    func_02091c20(((u32) (M2C_FIELD(arg0, u8 *, 0) << 0x1A) >> 0x1A) + 0x43, 1);
    temp_r2 = M2C_FIELD(arg0, u8 *, 0xC);
    if (temp_r2 != 0) {
        func_020d1174((temp_r2 * 0xE) + (*data_027e0058 + 0x59A4));
    }
    temp_r2_2 = M2C_FIELD(arg0, u8 *, 0xD);
    if (temp_r2_2 == 0) {
        return;
    }
    func_020d1174((temp_r2_2 * 0xE) + (*data_027e0058 + 0x59A4));
}

#include "m2c.h"

M2C_UNK func_020a5d8c();                 /* extern */
extern s32 *data_027e0058;

void func_020a5f4c(s32 arg0) {
    s32 temp_r0;

    temp_r0 = (0xE * arg0) + (*data_027e0058 + 0x59A4);
    func_020a5d8c(temp_r0, M2C_FIELD(temp_r0, u8 *, 1), M2C_FIELD(temp_r0, u8 *, 2));
}

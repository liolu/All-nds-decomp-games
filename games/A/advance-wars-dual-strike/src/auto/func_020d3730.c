/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020beef8();                            /* extern */
M2C_UNK func_020c6f24();    /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020d3730(void) {
    void *temp_r3;

    temp_r3 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    func_020c6f24(M2C_FIELD(temp_r3, s16 *, 0x42), M2C_FIELD(temp_r3, s16 *, 0x44), temp_r3 + 0x28, temp_r3 + 0x2C);
    func_020beef8();
    M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s16 *, 0x1C) = 4;
}

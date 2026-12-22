/* compiler: 1.2/b56 */
#include "m2c.h"

extern s32 data_027e027c;
extern s32 data_027e0284;

void func_0201c2f0(void *arg0) {
    s16 temp_r2;
    void *temp_r3;

    temp_r3 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    if (M2C_FIELD(temp_r3, u16 *, 0x18) != 0xE) {
        return;
    }
    temp_r2 = M2C_FIELD(arg0, s16 *, 0x12);
    if (((s32) temp_r2 >= 0) && (temp_r2 != M2C_FIELD(temp_r3, u16 *, 0))) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x11) == M2C_FIELD(temp_r3, u16 *, 2)) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
}

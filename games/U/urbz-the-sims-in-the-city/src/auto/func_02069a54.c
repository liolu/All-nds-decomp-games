/* compiler: 1.2/b56 */
#include "m2c.h"

void func_02069a54(void *arg0) {
    u16 temp_r3;
    void *temp_r1;
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x11C);
    temp_r3 = M2C_FIELD(temp_r2, u16 *, 8);
    if (((u32) (temp_r3 - 0x7C) <= 2U) && (M2C_FIELD(temp_r2, u8 *, 0x4A) != 1)) {
        M2C_FIELD(temp_r2, s16 *, 0x48) = 0;
    }
    if ((temp_r3 != 0xAC) && (temp_r3 != 0x7B)) {
        return;
    }
    temp_r1 = M2C_FIELD(arg0, void **, 0x11C);
    if (M2C_FIELD(temp_r1, u8 *, 0x4A) != 1) {
        M2C_FIELD(temp_r1, s16 *, 0x48) = 0;
    }
}

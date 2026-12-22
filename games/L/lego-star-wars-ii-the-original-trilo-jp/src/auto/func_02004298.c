/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02004108();                            /* extern */

void func_02004298(void *arg0) {
    u8 temp_r1;
    u8 temp_r1_2;
    void *temp_r2;

    temp_r1 = M2C_FIELD(arg0, u8 *, 0x6C8);
    if (temp_r1 & 1) {
        return;
    }
    if (temp_r1 & 4) {
        return;
    }
    temp_r1_2 = M2C_FIELD(arg0, u8 *, 0x6C7);
    if ((temp_r1_2 != 0x26) && (temp_r1_2 != 0x27) && (M2C_FIELD(arg0, u8 *, 0x4E8) != 0)) {
        temp_r2 = M2C_FIELD(arg0, void **, 0x29C);
        if (temp_r2 != NULL) {
            if (M2C_FIELD(temp_r2, u16 *, 0xAE) != 0xD) {
                return;
            }
            if (((u32) (M2C_FIELD(temp_r2, u16 *, 0x7A) << 0x1E) >> 0x1F) != 1) {
                return;
            }
            M2C_FIELD(arg0, s8 *, 0x2AB) = 0;
            M2C_FIELD(arg0, s8 *, 0x283) = 0;
            func_02004108();
        }
    }
}

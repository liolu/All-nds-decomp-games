/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0205607c();                        /* extern */
M2C_UNK func_0206f30c();     /* extern */
extern M2C_UNK data_021e263c;

void func_0206277c(void *arg0) {
    void *temp_r0;

    M2C_FIELD(arg0, u8 *, 0xBF9) = (u8) (M2C_FIELD(arg0, u8 *, 0xBF9) + 1);
    if ((M2C_FIELD(arg0, u8 *, 0xC00) != 0) && (M2C_FIELD(arg0, u8 *, 0xBF9) != 0) &&
        (M2C_FIELD(&data_021e263c, s32 *, 0x18) != 0)) {
        func_0206f30c(M2C_FIELD(&data_021e263c, s32 *, 0x18), 0x1E, 0x2D, 5, 0x30B);
    }
    if (func_0205607c(arg0 + 0x530) != NULL) {
        temp_r0                        = func_0205607c(arg0 + 0x530);
        M2C_FIELD(temp_r0, u8 *, 0x12) = (u8) (8 | (M2C_FIELD(temp_r0, u8 *, 0x12) & 3));
    }
}

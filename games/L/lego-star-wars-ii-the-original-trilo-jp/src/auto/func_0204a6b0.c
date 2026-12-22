/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020a9644();                /* extern */
s32 func_020aab48();                                /* extern */
extern M2C_UNK data_02102cb0;

void func_0204a6b0(void *arg0) {
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 4);
    if (M2C_FIELD(temp_r3, void **, 0x6B0) == NULL) {
        M2C_FIELD(arg0, s8 *, 0xD) = 4;
        M2C_FIELD(arg0, u8 *, 0xC) = (u8) (M2C_FIELD(arg0, u8 *, 0xC) | 1);
        if (M2C_FIELD(temp_r3, u8 *, 0x5DE) != M2C_FIELD(&data_02102cb0, u8 *, 0x2A)) {
            return;
        }
        func_020a9644(func_020aab48(), 9);
        return;
    }
    M2C_FIELD(arg0, s8 *, 0xD)                                 = 0;
    M2C_FIELD(M2C_FIELD(temp_r3, void **, 0x6B0), s8 *, 0x1B1) = 1;
}

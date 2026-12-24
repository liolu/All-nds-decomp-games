#include "m2c.h"

M2C_UNK func_0205c260(s32, s32);                    /* extern */
void *func_0205ca34(s32);                           /* extern */
M2C_UNK func_02086af0(s32);                         /* extern */
extern M2C_UNK data_020d9034;
extern M2C_UNK data_020f0ce0;

s32 func_0205b144(void) {
    s32 temp_r2;
    s32 temp_r4;
    void *temp_r0;

    temp_r4 = M2C_FIELD(&data_020d9034, s32 *, 0);
    temp_r0 = func_0205ca34(M2C_FIELD(&data_020d9034, s32 *, 0xC));
    temp_r2 = (temp_r4 * 0x18) + M2C_FIELD(temp_r0, s32 *, 4);
    if (temp_r4 < 0) {
        return 0;
    }
    func_02086af0(M2C_FIELD(temp_r0, s32 *, 8) + M2C_FIELD(temp_r2, s32 *, 0x14));
    func_0205c260(M2C_FIELD(&data_020d9034, s32 *, 0xC), temp_r4 + 1);
    M2C_FIELD(&data_020f0ce0, s8 *, 0x15C) = 4;
    return 1;
}

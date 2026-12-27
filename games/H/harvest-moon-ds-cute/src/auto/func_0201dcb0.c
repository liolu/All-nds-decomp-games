#include "m2c.h"

M2C_UNK func_02013ecc(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_02013f44(void *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0201e248();                            /* extern */
extern M2C_UNK data_02169a68;
extern M2C_UNK data_02169a84;
extern M2C_UNK data_02169a94;
extern M2C_UNK data_0216c81c;
extern M2C_UNK data_0217c32c;

void *func_0201dcb0(void *arg0) {
    void *temp_r4;

    func_0201e248(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0216c81c;
    temp_r4                        = arg0 + 0x16B4;
    M2C_FIELD(arg0, s32 *, 0x16AC) = (s32) M2C_FIELD(arg0, s32 *, 0x28);
    M2C_FIELD(arg0, s8 *, 0x16B0)  = 0;
    func_02013ecc(temp_r4, 0, 0, 0, 0, 0);
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_02169a94;
    M2C_FIELD(temp_r4, s16 *, 0x34)      = -0x10;
    M2C_FIELD(temp_r4, s16 *, 0x36)      = -4;
    M2C_FIELD(temp_r4, s16 *, 0x38)      = 0x10;
    M2C_FIELD(temp_r4, s16 *, 0x3A)      = 0x10;
    M2C_FIELD(temp_r4, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x16B4)  = &data_02169a68;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_02169a84;
    func_02013f44(arg0 + 0x16B4, &data_0217c32c, 0, 0);
    M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x16AC);
    return arg0;
}

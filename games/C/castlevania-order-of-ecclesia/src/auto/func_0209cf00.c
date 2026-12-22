#include "m2c.h"

s32 func_0209ceb8();                                /* extern */
extern M2C_UNK data_02159a30;

void func_0209cf00(void) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(&data_02159a30, void **, 0xF4);
    if (func_0209ceb8() != 2) {
        return;
    }
    if (temp_r4 == NULL) {
        return;
    }
    M2C_FIELD(temp_r4, s32 *, 0x24) = 0xEC000;
    M2C_FIELD(temp_r4, s32 *, 0x28) =
        (s32) (((M2C_FIELD(&data_02159a30, s16 *, 0x14) + M2C_FIELD(&data_02159a30, s16 *, 0x16)) - 2) << 0xC);
    M2C_FIELD(temp_r4, u16 *, 2) = (u16) (M2C_FIELD(temp_r4, u16 *, 2) | 0x20);
}

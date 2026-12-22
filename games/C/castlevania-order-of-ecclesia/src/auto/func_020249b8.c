#include "m2c.h"

M2C_UNK func_0202e284();                            /* extern */
M2C_UNK func_0202f4d0();                            /* extern */
extern M2C_UNK data_020ffc44;
extern M2C_UNK data_027e0000;

void func_020249b8(void) {
    M2C_FIELD(&data_020ffc44, s32 *, 0xC) = (s32) (M2C_FIELD(&data_020ffc44, s32 *, 0xC) + 1);
    if (M2C_FIELD(&data_020ffc44, s32 *, 8) & 1) {
        func_0202f4d0();
        func_0202e284();
    }
    M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) = (s32) (M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) | 1);
}

#include "m2c.h"

M2C_UNK func_02083128();            /* extern */
extern M2C_UNK data_02108c50;
extern M2C_UNK data_02108e50;

void func_020843c0(void) {
    func_02083128(1, 1);
    M2C_FIELD(&data_02108c50, s32 *, 0x30C) = (s32) ((M2C_FIELD(&data_02108c50, s32 *, 0x30C) | 0x100) & ~0x10);
    M2C_FIELD(&data_02108e50, s16 *, 0xFA) =
        (s16) (((M2C_FIELD(&data_02108c50, s16 *, 0x12) + 2) * 0x18) + M2C_FIELD(&data_02108e50, s16 *, 0xFC));
}

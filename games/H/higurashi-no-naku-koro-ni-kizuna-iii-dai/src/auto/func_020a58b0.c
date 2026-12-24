#include "m2c.h"

M2C_UNK func_02080d68();                     /* extern */
extern M2C_UNK data_021089b0;

void func_020a58b0(void) {
    M2C_FIELD(&data_021089b0, s32 *, 0x14) = (s32) (M2C_FIELD(&data_021089b0, s32 *, 0x14) | 8);
    func_02080d68(0);
}

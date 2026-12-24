#include "m2c.h"

M2C_UNK func_02007688(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 func_0201dbc4(M2C_UNK);                         /* extern */
extern M2C_UNK data_020f0a84;

void func_02058a20(void) {
    s32 temp_r0;

    temp_r0                             = func_0201dbc4(0x6000);
    M2C_FIELD(&data_020f0a84, s32 *, 4) = temp_r0;
    M2C_FIELD(&data_020f0a84, s32 *, 8) = temp_r0;
    func_02007688(temp_r0, 0, 4);
}

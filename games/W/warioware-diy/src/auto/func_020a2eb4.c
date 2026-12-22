#include "m2c.h"

M2C_UNK func_020a2ee0();                            /* extern */
extern M2C_UNK data_021d7b80;

void func_020a2eb4(void) {
    M2C_FIELD(&data_021d7b80, s32 *, 0x18) = 0;
    M2C_FIELD(&data_021d7b80, s32 *, 0x1C) = 0;
    M2C_FIELD(&data_021d7b80, s8 *, 0x24)  = 1;
    M2C_FIELD(&data_021d7b80, s32 *, 0x14) = 0;
    func_020a2ee0();
}

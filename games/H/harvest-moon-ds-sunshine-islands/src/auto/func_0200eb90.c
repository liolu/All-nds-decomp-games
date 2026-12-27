#include "m2c.h"

M2C_UNK func_0200e824();                    /* extern */
extern M2C_UNK data_020cbcc0;

void func_0200eb90(void) {
    func_0200e824(M2C_FIELD(&data_020cbcc0, s32 *, 0), M2C_FIELD(&data_020cbcc0, s32 *, 0xC));
    if (M2C_FIELD(&data_020cbcc0, s32 *, 0x10) == 0) {
        return;
    }
    func_0200e824(M2C_FIELD(&data_020cbcc0, s32 *, 4));
}

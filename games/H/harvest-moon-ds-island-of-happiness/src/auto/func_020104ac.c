#include "m2c.h"

M2C_UNK func_02010104();                    /* extern */
extern M2C_UNK data_020e5180;

void func_020104ac(void) {
    func_02010104(M2C_FIELD(&data_020e5180, s32 *, 0), M2C_FIELD(&data_020e5180, s32 *, 0xC));
    if (M2C_FIELD(&data_020e5180, s32 *, 0x10) == 0) {
        return;
    }
    func_02010104(M2C_FIELD(&data_020e5180, s32 *, 4));
}

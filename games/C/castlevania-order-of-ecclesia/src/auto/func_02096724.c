#include "m2c.h"

M2C_UNK func_02096b5c();                            /* extern */
extern M2C_UNK data_02158574;

void func_02096724(void) {
    if (M2C_FIELD(&data_02158574, s32 *, 0x48) == 0) {
        return;
    }
    if (M2C_FIELD(&data_02158574, s32 *, 0x4C) != 1) {
        return;
    }
    func_02096b5c();
}

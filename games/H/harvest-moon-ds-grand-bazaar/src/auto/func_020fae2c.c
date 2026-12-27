#include "m2c.h"

M2C_UNK func_0211a094();                            /* extern */
extern M2C_UNK data_0227e67c;

void func_020fae2c(void) {
    if (M2C_FIELD(&data_0227e67c, s32 *, 0x10) != 0) {
        M2C_FIELD(&data_0227e67c, s32 *, 0xC) = 1;
        return;
    }
    func_0211a094();
}

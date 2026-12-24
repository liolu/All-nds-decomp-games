#include "m2c.h"

M2C_UNK func_020315ac();                            /* extern */
s32 func_020330f4();                                /* extern */
M2C_UNK func_020858d8();                            /* extern */
extern M2C_UNK data_021089c8;

void func_0202e9b0(void) {
    if (func_020330f4() != 0) {
        M2C_FIELD(&data_021089c8, s32 *, 4) = (s32) (M2C_FIELD(&data_021089c8, s32 *, 4) | 2);
    }
    func_020858d8();
    func_020315ac();
}

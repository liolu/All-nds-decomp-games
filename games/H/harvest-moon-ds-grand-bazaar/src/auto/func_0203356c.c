#include "m2c.h"

M2C_UNK func_0200a82c();                         /* extern */
s32 func_020f6a08();                                /* extern */
M2C_UNK func_02131548();                         /* extern */
extern M2C_UNK data_02257364;

s32 func_0203356c(void) {
    M2C_FIELD(&data_02257364, s32 *, 8) = 1;
    if (func_020f6a08() == 0) {
        return 0;
    }
    func_02131548(M2C_FIELD(&data_02257364, s32 *, 0xC));
    func_0200a82c(M2C_FIELD(&data_02257364, s32 *, 4));
    M2C_FIELD(&data_02257364, s32 *, 0) = 0;
    return 1;
}

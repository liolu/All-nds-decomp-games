#include "m2c.h"

M2C_UNK func_0211b088(void *, M2C_UNK);             /* extern */
M2C_UNK func_0211b0b4(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_0211b134(void *, M2C_UNK);             /* extern */

void func_0211b49c(M2C_UNK arg0, M2C_UNK arg1, void *arg2) {
    func_0211b088(arg2, arg0);
    M2C_FIELD(arg2, s8 *, 0xD) = 1;
    func_0211b134(arg2, arg1);
    func_0211b0b4(arg2, 0, 0);
    M2C_FIELD(arg2, s8 *, 0xC) = 0;
}

#include "m2c.h"

M2C_UNK func_0211b088(void *, M2C_UNK);             /* extern */
M2C_UNK func_0211b0b4(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_0211b464(M2C_UNK arg0, void *arg1) {
    func_0211b088(arg1, arg0);
    M2C_FIELD(arg1, s8 *, 0xD) = 0;
    func_0211b0b4(arg1, 0, 0);
    M2C_FIELD(arg1, s8 *, 0xC) = 0;
}

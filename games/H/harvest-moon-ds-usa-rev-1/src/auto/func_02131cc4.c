#include "m2c.h"

M2C_UNK func_0213194c(void *, M2C_UNK);             /* extern */
M2C_UNK func_02131978(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_021319f8(void *, M2C_UNK);             /* extern */

void func_02131cc4(M2C_UNK arg0, M2C_UNK arg1, void *arg2) {
    func_0213194c(arg2, arg0);
    M2C_FIELD(arg2, s8 *, 0xD) = 1;
    func_021319f8(arg2, arg1);
    func_02131978(arg2, 0, 0);
    M2C_FIELD(arg2, s8 *, 0xC) = 0;
}

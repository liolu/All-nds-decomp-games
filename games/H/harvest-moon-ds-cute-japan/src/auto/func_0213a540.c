/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0213a96c();             /* extern */
M2C_UNK func_0213a9b8();    /* extern */
M2C_UNK func_0213aa2c();             /* extern */

void func_0213a540(M2C_UNK arg0, M2C_UNK arg1, void *arg2) {
    func_0213aa2c(arg2, arg0);
    M2C_FIELD(arg2, s8 *, 0xD) = 1;
    func_0213a96c(arg2, arg1);
    func_0213a9b8(arg2, 0, 0);
    M2C_FIELD(arg2, s8 *, 0xC) = 0;
}

#include "m2c.h"

M2C_UNK func_02016cec(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_02016d2c(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

void func_02099a5c(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0) = 0;
    M2C_FIELD(arg0, s16 *, 2) = 0;
    M2C_FIELD(arg0, s8 *, 4)  = 4;
    M2C_FIELD(arg0, s8 *, 5)  = 0;
    func_02016cec(0, 3);
    func_02016d2c(1, 2, 1);
}

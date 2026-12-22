#include "m2c.h"

M2C_UNK func_02067cb4();    /* extern */
M2C_UNK func_02098778();                      /* extern */

void *func_02058ad4(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0)    = 0;
    M2C_FIELD(arg0, s8 *, 1)    = 0;
    M2C_FIELD(arg0, s8 *, 2)    = 0;
    M2C_FIELD(arg0, s8 *, 3)    = 5;
    M2C_FIELD(arg0, s8 *, 4)    = 0;
    M2C_FIELD(arg0, s16 *, 6)   = 0;
    M2C_FIELD(arg0, s8 *, 0x15) = 0;
    func_02098778(arg0 + 8);
    func_02067cb4(arg0 + 0x34, 0, 0x2C);
    func_02067cb4(arg0 + 0x16, 0, 0x18);
    return arg0;
}

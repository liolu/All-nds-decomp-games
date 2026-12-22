#include "m2c.h"

M2C_UNK func_02080748();             /* extern */

void func_0207b9a8(void *arg0, s16 arg1, s16 arg2) {
    func_02080748(arg0, 5);
    M2C_FIELD(arg0, s16 *, 0x1A) = arg1;
    M2C_FIELD(arg0, s16 *, 0x1C) = arg2;
    M2C_FIELD(arg0, s16 *, 0x1E) = 0;
}

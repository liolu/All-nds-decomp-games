#include "m2c.h"

void *func_020f5018(void *);                        /* extern */
M2C_UNK func_020f52bc(void *, M2C_UNK);             /* extern */
M2C_UNK func_020f53ec(void *, s8);                  /* extern */
M2C_UNK func_020f549c(void *, s32);                 /* extern */

void func_02107afc(void *arg0) {
    func_020f52bc(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D)  = 2;
    func_020f549c(arg0, M2C_FIELD(arg0, s32 *, 0x3C));
    func_020f53ec(arg0, M2C_FIELD(func_020f5018(arg0), s8 *, 5));
}

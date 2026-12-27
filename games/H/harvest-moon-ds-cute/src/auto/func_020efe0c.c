#include "m2c.h"

void *func_020dc5b4(void *);                        /* extern */
M2C_UNK func_020dc858(void *, M2C_UNK);             /* extern */
M2C_UNK func_020dc988(void *, s8);                  /* extern */
M2C_UNK func_020dca38(void *, s32);                 /* extern */

void func_020efe0c(void *arg0) {
    func_020dc858(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D)  = 2;
    func_020dca38(arg0, M2C_FIELD(arg0, s32 *, 0x3C));
    func_020dc988(arg0, M2C_FIELD(func_020dc5b4(arg0), s8 *, 5));
}

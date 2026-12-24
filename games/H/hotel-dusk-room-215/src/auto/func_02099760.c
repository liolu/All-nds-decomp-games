#include "m2c.h"

M2C_UNK func_020995dc();                            /* extern */
s32 func_020d954c();                        /* extern */

void func_02099760(void *arg0, void *arg1, void *arg2) {
    func_020995dc();
    M2C_FIELD(arg0, s32 *, 0) = func_020d954c(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg2, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 4) = func_020d954c(M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg2, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 8) = func_020d954c(M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg2, s32 *, 8));
}

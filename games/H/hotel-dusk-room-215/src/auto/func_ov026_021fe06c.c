#include "m2c.h"

s32 func_020d9110();                                /* extern */
s32 func_020d9184();                             /* extern */
M2C_UNK func_020d927c();                /* extern */

void func_ov026_021fe06c(void *arg0, void *arg1, M2C_UNK arg2) {
    func_020d927c(func_020d9184(M2C_FIELD(arg1, s32 *, 0)), arg2);
    M2C_FIELD(arg0, s32 *, 0) = func_020d9110();
    func_020d927c(func_020d9184(M2C_FIELD(arg1, s32 *, 4)), arg2);
    M2C_FIELD(arg0, s32 *, 4) = func_020d9110();
    func_020d927c(func_020d9184(M2C_FIELD(arg1, s32 *, 0xC)), arg2);
    M2C_FIELD(arg0, s32 *, 0xC) = func_020d9110();
    func_020d927c(func_020d9184(M2C_FIELD(arg1, s32 *, 8)), arg2);
    M2C_FIELD(arg0, s32 *, 8) = func_020d9110();
}

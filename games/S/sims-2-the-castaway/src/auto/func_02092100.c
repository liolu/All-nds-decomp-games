#include "m2c.h"

M2C_UNK func_0208fc78(M2C_UNK, M2C_UNK);            /* extern */
s32 func_0208fc90(M2C_UNK);                         /* extern */
M2C_UNK func_0208fca4(M2C_UNK, u16);                /* extern */
M2C_UNK func_020923bc(M2C_UNK, M2C_UNK);            /* extern */
s32 func_02092460(M2C_UNK, void *);                 /* extern */

void func_02092100(M2C_UNK arg0, M2C_UNK arg1, void *arg2) {
    if (func_02092460(arg0, arg2) == 0) {
        return;
    }
    if (func_0208fc90(arg1) != 0) {
        func_020923bc(arg0, arg1);
    }
    func_0208fc78(arg1, 1);
    func_0208fca4(arg1, M2C_FIELD(arg2, u16 *, 8));
    M2C_FIELD(arg2, s16 *, 0xA) = (s16) (M2C_FIELD(arg2, s16 *, 0xA) + 1);
}

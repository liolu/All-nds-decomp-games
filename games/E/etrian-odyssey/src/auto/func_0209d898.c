#include "m2c.h"

M2C_UNK func_0204b170(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */

void func_0209d898(void *arg0, void *arg1) {
    func_0204b170(M2C_FIELD(arg0, s32 *, 0), -1, 0, 0, arg1 + 8);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg1, s32 *, 0);
}

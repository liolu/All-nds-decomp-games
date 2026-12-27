#include "m2c.h"

M2C_UNK func_02044dbc();                    /* extern */

void func_02090254(s32 arg0, s32 arg1, s32 arg2) {
    func_02044dbc(M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 4), arg2 + 1);
}

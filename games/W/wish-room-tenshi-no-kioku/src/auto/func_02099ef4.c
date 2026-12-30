#include "m2c.h"

M2C_UNK func_02099e8c();                            /* extern */

void func_02099ef4(void *arg0, void *arg1, void *arg2) {
    func_02099e8c();
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 4) + M2C_FIELD(arg2, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + M2C_FIELD(arg2, s32 *, 8));
}

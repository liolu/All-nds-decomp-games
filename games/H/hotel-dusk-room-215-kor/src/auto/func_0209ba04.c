#include "m2c.h"

M2C_UNK func_0209b92c();                            /* extern */

void func_0209ba04(void *arg0, void *arg1) {
    func_0209b92c();
    M2C_FIELD(arg0, s32 *, 4) = (s32) (0 - M2C_FIELD(arg1, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 8) = (s32) (0 - M2C_FIELD(arg1, s32 *, 8));
}

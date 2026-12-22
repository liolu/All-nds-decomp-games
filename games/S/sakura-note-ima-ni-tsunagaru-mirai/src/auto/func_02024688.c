#include "m2c.h"

M2C_UNK func_01ffeb14();                    /* extern */

s32 func_02024688(void *arg0, s32 arg1, void *arg2) {
    if ((arg1 < 0) || (arg1 >= (s32) M2C_FIELD(arg0, s32 *, 0x2C))) {
        return 0;
    }
    func_01ffeb14(M2C_FIELD(arg0, s32 *, 0x28) + (arg1 * 0x10), M2C_FIELD(arg2, s32 *, 4));
    return 1;
}

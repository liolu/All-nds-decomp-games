#include "m2c.h"

s32 func_0210ba84(s32, M2C_UNK);                    /* extern */
M2C_UNK func_02119b68(M2C_UNK, M2C_UNK, s32, M2C_UNK, s32); /* extern */

void func_02107be4(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_02119b68(arg1, arg2, 0x107, 5, 1);
    if (func_0210ba84(M2C_FIELD(arg0, s32 *, 0x1E0), 0) == 0) {
        return;
    }
    func_02119b68(arg1, arg2, 0x107, 5, 0);
}

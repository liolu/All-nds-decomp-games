#include "m2c.h"

s32 func_0210ba84(s32, M2C_UNK);                    /* extern */
M2C_UNK func_0211b444(M2C_UNK, M2C_UNK);            /* extern */

void func_02107b58(void *arg0, M2C_UNK arg1) {
    func_0211b444(arg1, 1);
    if (func_0210ba84(M2C_FIELD(arg0, s32 *, 0x1E0), 0) == 0) {
        return;
    }
    func_0211b444(arg1, 0);
}

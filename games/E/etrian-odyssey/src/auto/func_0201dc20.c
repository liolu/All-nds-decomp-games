#include "m2c.h"

M2C_UNK func_0200621c(M2C_UNK, M2C_UNK, s32);       /* extern */
extern s32 data_020e9d10;

void func_0201dc20(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_0200621c(0, -1, arg0);
    data_020e9d10 -= 1;
}

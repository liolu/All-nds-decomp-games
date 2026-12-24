#include "m2c.h"

s32 func_020680c4();                                /* extern */
M2C_UNK func_0207c200();   /* extern */
extern s8 data_0210f388;

void func_020753b0(void) {
    if (func_020680c4() != 1) {
        return;
    }
    func_0207c200(3, 1, 8);
    data_0210f388 = 4;
}

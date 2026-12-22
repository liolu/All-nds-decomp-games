/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0200c38c();       /* extern */
s32 func_0200c46c();                                /* extern */
M2C_UNK func_0201ff9c();                            /* extern */
extern s8 data_022c9504;

void func_0201ffbc(void) {
    M2C_UNK saved_reg_r4;
    data_022c9504 = 0;
    if ((func_0200c46c() != 0) && (func_0200c38c(0, saved_reg_r4, 4) != 0)) {
        data_022c9504 = 1;
        return;
    }
    func_0201ff9c();
}

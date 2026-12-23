/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020ecc9c();                         /* extern */
M2C_UNK func_020ed220();              /* extern */
s32 func_020ed26c();                        /* extern */
s32 func_020edfa4();                                /* extern */
extern M2C_UNK func_020edf08;

void func_020edf20(void) {
    func_020ed220(7, &func_020edf08);
    if ((func_020edfa4() != 0) && (func_020ed26c(7, 1) == 0)) {
        do {
            func_020ecc9c(0x32);
        } while (func_020ed26c(7, 1) == 0);
    }
}

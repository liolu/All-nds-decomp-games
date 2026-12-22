#include "m2c.h"

s32 func_020befd8();                                /* extern */
M2C_UNK func_020d4ac8();                            /* extern */

void func_020b4d0c(void) {
    if (func_020befd8() == 0) {
        return;
    }
    func_020d4ac8();
}

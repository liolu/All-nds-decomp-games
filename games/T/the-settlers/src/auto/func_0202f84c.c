/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0202667c();                            /* extern */
M2C_UNK func_0202dfd0(); /* extern */
s32 func_0202e088();                 /* extern */

void func_0202f84c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xD14) != 0) {
        func_0202dfd0(arg0, 0x11, 0, 0, 0);
        if (func_0202e088(arg0, 0x11) != 0) {
            func_0202667c();
        }
    }
}

/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_0202ab9c();                            /* extern */
s32 func_0202ac00();                                /* extern */
s32 func_0202edac();                       /* extern */
M2C_UNK func_0205f570();                     /* extern */
M2C_UNK func_02065f88();                            /* extern */

void func_0205ce1c(void) {
    M2C_UNK sp0;

    if ((func_0202edac(&sp0) == 0) && (func_0202ac00() == 0)) {
        func_0202ab9c();
        func_02065f88();
        func_0205f570(2);
    }
}

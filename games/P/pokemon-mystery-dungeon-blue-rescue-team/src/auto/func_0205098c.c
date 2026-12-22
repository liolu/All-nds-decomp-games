/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_0202ab9c();                            /* extern */
s32 func_0202ac00();                                /* extern */
s32 func_0202edac();                       /* extern */
M2C_UNK func_0204f744();                     /* extern */

void func_0205098c(void) {
    M2C_UNK sp0;

    if ((func_0202edac(&sp0) == 0) && (func_0202ac00() == 0)) {
        func_0202ab9c();
        func_0204f744(0xD);
    }
}

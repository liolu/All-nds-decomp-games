/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_0202ab9c();                            /* extern */
s32 func_0202abec();                                /* extern */
s32 func_0202ac00();                                /* extern */
s32 func_0202edac();                       /* extern */
M2C_UNK func_0204f744();                     /* extern */

void func_02050938(void) {
    M2C_UNK sp0;
    s32 temp_r4;

    if ((func_0202edac(&sp0) == 0) && (func_0202ac00() == 0)) {
        temp_r4 = func_0202abec();
        func_0202ab9c();
        if (temp_r4 == 0) {
            func_0204f744(0x20);
            return;
        }
        func_0204f744(3);
    }
}

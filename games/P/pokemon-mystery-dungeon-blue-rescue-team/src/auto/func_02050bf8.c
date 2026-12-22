/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_0202a070();                     /* extern */
M2C_UNK func_0202ae50();                     /* extern */
s32 func_0202edac();                       /* extern */
M2C_UNK func_0204f744();                     /* extern */

void func_02050bf8(void) {
    M2C_UNK sp0;

    if (func_0202edac(&sp0) == 0) {
        func_0204f744(0x18);
        func_0202a070(1);
        func_0202ae50(0);
    }
}

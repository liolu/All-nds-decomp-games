/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202edac();                       /* extern */
extern void *data_020e077c;

void func_0206c1cc(void) {
    M2C_UNK sp0;

    if (func_0202edac(&sp0) == 0) {
        M2C_FIELD(data_020e077c, s32 *, 0x3C) = 0xC;
    }
}

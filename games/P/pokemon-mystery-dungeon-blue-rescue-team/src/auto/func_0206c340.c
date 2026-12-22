/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0202edac();                       /* extern */
M2C_UNK func_0202f280();  /* extern */
M2C_UNK func_0206bf74();                            /* extern */
extern void *data_020e077c;

void func_0206c340(void) {
    M2C_UNK sp0;

    if (func_0202edac(&sp0) == 0) {
        func_0202f280(0xCB6, 0, 0, 0x101);
        func_0206bf74();
        M2C_FIELD(data_020e077c, s32 *, 0x3C) = 6;
    }
}

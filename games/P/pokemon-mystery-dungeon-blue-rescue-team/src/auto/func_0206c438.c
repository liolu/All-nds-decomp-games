/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0202edac();                           /* extern */
M2C_UNK func_ov000_02138cc0();               /* extern */
extern void *data_020ded14;
extern void *data_020e077c;

void func_0206c438(void) {
    s32 sp0;

    if (func_0202edac(&sp0) == 0) {
        if (sp0 == 0) {
            M2C_FIELD(data_020e077c, s32 *, 0xB8) = 0;
            M2C_FIELD(data_020ded14, s8 *, 8)     = 0;
        } else {
            M2C_FIELD(data_020e077c, s32 *, 0xB8) = 1;
            M2C_FIELD(data_020ded14, s8 *, 8)     = 1;
        }
        func_ov000_02138cc0(0);
        M2C_FIELD(data_020e077c, s32 *, 0x3C) = 4;
    }
}

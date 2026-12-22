/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0202ee80();            /* extern */
s32 func_02070e84();                /* extern */

void func_0202eef8(void *arg0) {
    u16 sp2;
    u16 sp0;

    if (func_02070e84(M2C_FIELD(arg0, u8 *, 0xD60), &sp2, &sp0) != 0) {
        func_0202ee80(arg0, sp2, sp0);
    }
}

#include "m2c.h"

s32 func_02032fa4();                                /* extern */
M2C_UNK func_02032fcc();            /* extern */
M2C_UNK func_0203fc78();           /* extern */

s32 func_0203dcb4(void *arg0, s32 arg1, s32 arg2) {
    s32 sp4;
    s32 sp0;

    sp4 = arg1;
    sp0 = arg2;
    func_0203fc78(func_02032fa4(), &sp4, &sp0);
    func_02032fcc(arg0, sp4, sp0);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    return 1;
}

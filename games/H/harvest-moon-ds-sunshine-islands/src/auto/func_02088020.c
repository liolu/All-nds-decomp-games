#include "m2c.h"

s32 func_02088230();                    /* extern */
s32 func_02089444();                             /* extern */
s32 func_0208eb8c();                                /* extern */

s32 func_02088020(s32 arg0, s32 arg1) {
    if (arg1 < 0xC) {
        return func_02089444(arg1) + 0xA;
    }
    if (arg1 < 0x10) {
        return func_02088230(arg1 - 0xC, 1) + 0xA;
    }
    return func_0208eb8c() + 0x14;
}

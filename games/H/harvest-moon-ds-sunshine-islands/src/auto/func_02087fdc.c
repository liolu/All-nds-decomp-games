#include "m2c.h"

s32 func_02088200();                             /* extern */
s32 func_02089418();                             /* extern */
s32 func_0208eb7c();                             /* extern */

s32 func_02087fdc(s32 arg0, s32 arg1) {
    if (arg1 < 0xC) {
        return func_02089418(arg1) + 0xA;
    }
    if (arg1 < 0x10) {
        return func_02088200(arg1 - 0xC) + 0xA;
    }
    return func_0208eb7c(arg1 - 0x10) + 0x14;
}

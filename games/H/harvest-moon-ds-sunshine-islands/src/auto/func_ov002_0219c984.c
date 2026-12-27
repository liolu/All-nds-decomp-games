#include "m2c.h"

s32 func_02088200();                             /* extern */
s32 func_02089418();                             /* extern */
s32 func_0208b78c();                                /* extern */
s32 func_0208c7a4();                    /* extern */
s32 func_0208dd24();                    /* extern */
s32 func_ov002_0219f264();                          /* extern */

s32 func_ov002_0219c984(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_0208c7a4(func_0208b78c(), 0);
    if ((func_0208dd24(temp_r0, 0) != 0) && (arg1 < 4)) {
        return func_02088200(arg1) + 0xA;
    }
    if ((func_0208dd24(temp_r0, 0) == 0) && (arg1 < 0xC)) {
        return func_02089418(arg1) + 0xA;
    }
    return func_ov002_0219f264();
}

/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0209f2f4();                                /* extern */
s32 func_0209f334();                             /* extern */
M2C_UNK func_0209f3c4();                     /* extern */
s32 func_0209fa48();                                /* extern */

s32 func_0209223c(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;

    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        temp_r0_2 = (1 << M2C_FIELD(arg0, s32 *, 0)) & func_0209fa48();
        if (temp_r0_2 == 0) {
            return temp_r0_2;
        }
        temp_r4 = func_0209f2f4();
        func_0209f3c4(1);
        return func_0209f334(temp_r4);
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        func_0209f334(M2C_FIELD(arg0, s32 *, 0x10));
        M2C_FIELD(arg0, s32 *, 0xC) = 1;
    }
    do {
        temp_r0 = (1 << M2C_FIELD(arg0, s32 *, 0)) & func_0209fa48();
    } while (temp_r0 != 0);
    return temp_r0;
}

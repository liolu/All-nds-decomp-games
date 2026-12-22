/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0202c664();                      /* extern */
s16 func_0202cd14();                                /* extern */

s32 func_0202ccc8(void *arg0, s16 arg1, s16 arg2) {
    s16 temp_r0;

    temp_r0 = func_0202cd14();
    if (temp_r0 == 0x3E7) {
        return 0;
    }
    M2C_FIELD(arg0, s16 *, 0x18) = temp_r0;
    M2C_FIELD(arg0, s8 *, 0x26)  = 5;
    func_0202c664(arg0);
    M2C_FIELD(arg0, s16 *, 0x2C) = arg1;
    M2C_FIELD(arg0, s16 *, 0x2E) = arg2;
    return 1;
}

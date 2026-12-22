/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020bcd5c();                                /* extern */
M2C_UNK func_020bcd70();                         /* extern */
s32 func_020bdeec();      /* extern */
M2C_UNK func_020e4fb4();             /* extern */

s32 func_020e4ee8(void *arg0) {
    s32 temp_r0;
    s32 temp_r6;

    temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
        do {
            temp_r6 = func_020bcd5c();
            func_020e4fb4(arg0, 1);
            func_020bcd70(temp_r6);
        } while (M2C_FIELD(arg0, s32 *, 0x38) != 0);
    }
    return func_020bdeec(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
}

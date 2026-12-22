/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02056a98();             /* extern */
s32 func_02061288();                                /* extern */
M2C_UNK func_0206129c();                         /* extern */
s32 func_02062508();      /* extern */

s32 func_020569cc(void *arg0) {
    s32 temp_r0;
    s32 temp_r6;

    temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
        do {
            temp_r6 = func_02061288();
            func_02056a98(arg0, 1);
            func_0206129c(temp_r6);
        } while (M2C_FIELD(arg0, s32 *, 0x38) != 0);
    }
    return func_02062508(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
}

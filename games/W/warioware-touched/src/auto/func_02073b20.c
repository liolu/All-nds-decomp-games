/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02073bec();             /* extern */
s32 func_0207ce50();                                /* extern */
M2C_UNK func_0207ce64();                         /* extern */
s32 func_0207e228();      /* extern */

s32 func_02073b20(void *arg0) {
    s32 temp_r0;
    s32 temp_r6;

    temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
        do {
            temp_r6 = func_0207ce50();
            func_02073bec(arg0, 1);
            func_0207ce64(temp_r6);
        } while (M2C_FIELD(arg0, s32 *, 0x38) != 0);
    }
    return func_0207e228(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
}

/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0213dd70();             /* extern */
s32 func_021454c8();                                /* extern */
M2C_UNK func_021454dc();                         /* extern */
s32 func_021462cc();      /* extern */

s32 func_0213dca4(void *arg0) {
    s32 temp_r0;
    s32 temp_r6;

    temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
        do {
            temp_r6 = func_021454c8();
            func_0213dd70(arg0, 1);
            func_021454dc(temp_r6);
        } while (M2C_FIELD(arg0, s32 *, 0x38) != 0);
    }
    return func_021462cc(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
}

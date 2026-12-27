/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_021459a4();             /* extern */
s32 func_0214cf60();                                /* extern */
M2C_UNK func_0214cf74();                         /* extern */
s32 func_0214dc58();      /* extern */

s32 func_021458d8(void *arg0) {
    s32 temp_r0;
    s32 temp_r6;

    temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
        do {
            temp_r6 = func_0214cf60();
            func_021459a4(arg0, 1);
            func_0214cf74(temp_r6);
        } while (M2C_FIELD(arg0, s32 *, 0x38) != 0);
    }
    return func_0214dc58(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
}

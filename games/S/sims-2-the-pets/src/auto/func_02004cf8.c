/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02052820();               /* extern */

s32 func_02004cf8(void *arg0) {
    s32 temp_r2_2;
    s32 var_r0;
    s32 var_r1;
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x1C);
    if (M2C_FIELD(temp_r2, s32 *, 4) & 8) {
        var_r1 = 0;
    } else {
        var_r1 = M2C_FIELD(temp_r2, s32 *, 0x14);
    }
    if (M2C_FIELD(arg0, u8 *, 0x28) != 0) {
        temp_r2_2 = M2C_FIELD(arg0, s32 *, 4) & 8;
        if (temp_r2_2 != 0) {
            var_r0 = M2C_FIELD(arg0, s32 *, 0x14);
        } else {
            var_r0 = 0;
        }
        func_02052820(var_r0, var_r1, temp_r2_2);
    }
    return 1;
}

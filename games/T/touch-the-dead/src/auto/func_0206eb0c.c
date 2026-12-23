/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206e840();            /* extern */

s32 func_0206eb0c(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r7;
    void *temp_r0;
    void *temp_r2_2;

    temp_r7 = arg1 - M2C_FIELD(arg0, s32 *, 0x1C);
    func_0206e840(arg0, 1, -1);
    temp_r0 = M2C_FIELD(arg0, void **, 0x14);
    if (!(1 & M2C_FIELD(temp_r0, s32 *, 8))) {
        temp_r2                         = M2C_FIELD(temp_r0, s32 *, 0x14);
        M2C_FIELD(temp_r0, s32 *, 0x14) = (s32) (temp_r2 - 1);
        if (temp_r2 != 0) {
            do {
                func_0206e840(arg0, 4, -1);
                temp_r2_2                         = M2C_FIELD(arg0, void **, 0x14);
                temp_r1                           = M2C_FIELD(temp_r2_2, s32 *, 0x14);
                M2C_FIELD(temp_r2_2, s32 *, 0x14) = (s32) (temp_r1 - 1);
            } while (temp_r1 != 0);
        }
    }
    return M2C_FIELD(arg0, s32 *, 0x1C) + temp_r7;
}

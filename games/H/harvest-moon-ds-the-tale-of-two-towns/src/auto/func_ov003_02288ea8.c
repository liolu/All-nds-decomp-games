/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0202628c();               /* extern */
u32 func_ov003_02288dd8();        /* extern */
extern M2C_UNK data_0205ff64;

u32 func_ov003_02288ea8(s32 arg0, u32 arg1) {
    s32 temp_r1;
    u32 temp_r0;
    u32 temp_r2;
    u32 temp_r4;
    void *temp_r5;

    temp_r5 = M2C_FIELD(M2C_FIELD(&data_0205ff64, void **, 4), void **, 0xA4);
    if (temp_r5 != NULL) {
        temp_r4 = M2C_FIELD(temp_r5, u32 *, 0x6C);
        if (temp_r4 != 0) {
            temp_r0 = func_ov003_02288dd8(M2C_FIELD(temp_r5, s32 *, 0x68), temp_r4, arg0, arg1);
            temp_r2 = M2C_FIELD(temp_r5, u32 *, 0x6C);
            if (temp_r0 >= temp_r2) {
                M2C_FIELD(temp_r5, u32 *, 0x6C) = 0U;
                return temp_r0 - temp_r2;
            }
            temp_r1 = M2C_FIELD(temp_r5, s32 *, 0x68);
            func_0202628c(temp_r1 + temp_r0, temp_r1, temp_r2 - temp_r0);
            M2C_FIELD(temp_r5, u32 *, 0x6C) = (u32) (M2C_FIELD(temp_r5, u32 *, 0x6C) - temp_r0);
            return 0U;
        }
        return func_ov003_02288dd8(arg0, arg1, 0, 0U);
    }
    return 0U;
}

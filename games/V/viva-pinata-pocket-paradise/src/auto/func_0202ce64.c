/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02051854();                                /* extern */
extern M2C_UNK data_020c2fc0;

u8 func_0202ce64(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r3;
    u8 var_r1;

    if (func_02051854() == 0) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x18);
        temp_r1 = (temp_r0 +
                   ((s32) (((s32) M2C_FIELD(M2C_FIELD(&data_020c2fc0, void **, 0xC), s32 *, 0x30) >> 0xC) - temp_r0) >> 1)) -
                  arg1;
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x1C);
        temp_r3   = (temp_r0_2 +
                   ((s32) (((s32) M2C_FIELD(M2C_FIELD(&data_020c2fc0, void **, 0xC), s32 *, 0x34) >> 0xC) - temp_r0_2) >> 1)) -
                  arg2;
        if ((s32) ((temp_r1 * temp_r1) + (temp_r3 * temp_r3)) <= (s32) M2C_FIELD(arg0, s32 *, 0x4C)) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        M2C_FIELD(arg0, u8 *, 0x50) = var_r1;
        return M2C_FIELD(arg0, u8 *, 0x50);
    }
    M2C_FIELD(arg0, u8 *, 0x50) = 0U;
    return 1U;
}

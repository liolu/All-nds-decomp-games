/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_01ff83bc();           /* extern */
s32 func_01ffa3c4();                             /* extern */
M2C_UNK func_01ffa65c();                    /* extern */
extern M2C_UNK data_02116cb4;
extern M2C_UNK data_0213a1f8;

s32 func_02055b1c(void *arg0) {
    M2C_UNK var_r2;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 var_r1;

    temp_r0_4 = M2C_FIELD(arg0, s32 *, 0) & 1;
    if (temp_r0_4 == 0) {
        return temp_r0_4;
    }
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_r0_3 == 0) {
        return temp_r0_3;
    }
    if ((0 - M2C_FIELD(&data_02116cb4, u8 *, 0x55)) == 0) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    if (M2C_FIELD(&data_0213a1f8, s32 *, 0x30) & 2) {
        var_r1 = 0;
    } else {
        var_r1 = M2C_FIELD(arg0, s32 *, 0x1C);
    }
    func_01ff83bc(temp_r0_3, var_r1, var_r2);
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0) & 2 & (0 - M2C_FIELD(&data_02116cb4, u8 *, 0x55));
    if (temp_r0_2 == 0) {
        return temp_r0_2;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r0 == 0) {
        return temp_r0;
    }
    func_01ffa65c(temp_r0, M2C_FIELD(arg0, s32 *, 0x18));
    return func_01ffa3c4(M2C_FIELD(arg0, s32 *, 0x14));
}

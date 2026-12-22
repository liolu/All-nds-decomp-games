/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02029a3c();                     /* extern */
s32 func_0202b90c();                                /* extern */
s32 func_0202db40();                                /* extern */
extern M2C_UNK data_020b2d48;

s32 func_0202baec(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 var_r0;

    var_r0 = func_0202b90c();
    if (var_r0 == 0) {
        var_r0 = func_0202db40();
    }
    switch (var_r0) {                               /* irregular */
        case 7:
            temp_r3 = M2C_FIELD(arg0, s32 *, 0);
            if (temp_r3 == M2C_FIELD(arg0, s32 *, 0xC)) {
                func_02029a3c(2);
                return 0;
            }
            temp_r5 = temp_r3 + *((M2C_UNK *) ((s8 *) &data_020b2d48 + (M2C_FIELD(arg0, u8 *, 0x24) * 4)));
            func_02029a3c(3);
            temp_r0 = M2C_FIELD(arg0, s32 *, 0xC);
            if (temp_r5 > temp_r0) {
                M2C_FIELD(arg0, s32 *, 0) = temp_r0;
            } else {
                M2C_FIELD(arg0, s32 *, 0) = temp_r5;
            }
            return 1;
        case 8:
            temp_r3_2 = M2C_FIELD(arg0, s32 *, 0);
            if (temp_r3_2 == M2C_FIELD(arg0, s32 *, 8)) {
                func_02029a3c(2);
                return 0;
            }
            temp_r5_2 = temp_r3_2 - *((M2C_UNK *) ((s8 *) &data_020b2d48 + (M2C_FIELD(arg0, u8 *, 0x24) * 4)));
            func_02029a3c(3);
            temp_r0_2 = M2C_FIELD(arg0, s32 *, 8);
            if (temp_r5_2 < temp_r0_2) {
                M2C_FIELD(arg0, s32 *, 0) = temp_r0_2;
            } else {
                M2C_FIELD(arg0, s32 *, 0) = temp_r5_2;
            }
            return 1;
        default:
            return 0;
    }
}

/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02135b94();                   /* extern */
M2C_UNK func_02135be8();                   /* extern */
s32 func_02135c4c();                       /* extern */
M2C_UNK func_02143344();                         /* extern */
extern M2C_UNK data_021f94e4;
extern M2C_UNK data_021fd2e0;
extern M2C_UNK data_021fd304;
extern M2C_UNK data_021fd3d0;
extern M2C_UNK data_021fd704;

s32 func_0214524c(s32 arg0) {
    M2C_UNK (*temp_r4)(s32);
    s32 temp_r1;
    s32 temp_r1_2;

    if ((arg0 < 1) || (arg0 > 7)) {
        return -1;
    }
    if (func_02135c4c(&data_021fd3d0) == 0) {
        M2C_FIELD(&data_021fd2e0, s32 *, 0x1C) = (s32) M2C_FIELD(M2C_FIELD(&data_021f94e4, void **, 4), s32 *, 0x6C);
        M2C_FIELD(&data_021fd304, s32 *, 0x1C) = 1;
    } else if (M2C_FIELD(&data_021fd2e0, s32 *, 0x1C) == M2C_FIELD(M2C_FIELD(&data_021f94e4, void **, 4), s32 *, 0x6C)) {
        M2C_FIELD(&data_021fd304, s32 *, 0x1C) = (s32) (M2C_FIELD(&data_021fd304, s32 *, 0x1C) + 1);
    } else {
        func_02135b94(&data_021fd3d0);
        M2C_FIELD(&data_021fd2e0, s32 *, 0x1C) = (s32) M2C_FIELD(M2C_FIELD(&data_021f94e4, void **, 4), s32 *, 0x6C);
        M2C_FIELD(&data_021fd304, s32 *, 0x1C) = 1;
    }
    temp_r1 = (arg0 - 1) * 4;
    temp_r4 = *(s32 *) ((s8 *) &data_021fd704 + temp_r1);
    if (temp_r4 != (M2C_UNK(*)(s32)) 1) {
        *(s32 *) ((s8 *) &data_021fd704 + temp_r1) = 0;
    }
    temp_r1_2                              = M2C_FIELD(&data_021fd304, s32 *, 0x1C) - 1;
    M2C_FIELD(&data_021fd304, s32 *, 0x1C) = temp_r1_2;
    if (temp_r1_2 == 0) {
        func_02135be8(&data_021fd3d0);
    }
    if ((temp_r4 == (M2C_UNK(*)(s32)) 1) || ((temp_r4 == NULL) && (arg0 == 1))) {
        return 0;
    }
    if (temp_r4 == NULL) {
        func_02143344(0);
    }
    temp_r4(arg0);
    return 0;
}

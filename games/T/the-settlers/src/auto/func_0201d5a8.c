#include "m2c.h"

M2C_UNK func_02000e5c();                     /* extern */
extern M2C_UNK data_02099038;

s32 func_0201d5a8(void) {
    s32 var_r4;

    var_r4 = 0;
    switch (M2C_FIELD(&data_02099038, s32 *, 4)) {  /* irregular */
        case 0:
            var_r4 = 1;
            break;
        case 1:
            M2C_FIELD(&data_02099038, s8 *, 0) = (s8) (M2C_FIELD(&data_02099038, s8 *, 0) + 1);
            func_02000e5c(0x0400006C, M2C_FIELD(&data_02099038, s8 *, 0));
            func_02000e5c(0x0400106C, M2C_FIELD(&data_02099038, s8 *, 0));
            if ((s32) M2C_FIELD(&data_02099038, s8 *, 0) >= 0) {
                M2C_FIELD(&data_02099038, s32 *, 4) = 0;
            }
            break;
        case 2:
            if ((s32) M2C_FIELD(&data_02099038, s8 *, 0) > -0x10) {
                M2C_FIELD(&data_02099038, s8 *, 0) = (s8) (M2C_FIELD(&data_02099038, s8 *, 0) - 1);
            } else {
                M2C_FIELD(&data_02099038, s32 *, 4) = 0;
            }
            func_02000e5c(0x0400006C, M2C_FIELD(&data_02099038, s8 *, 0));
            func_02000e5c(0x0400106C, M2C_FIELD(&data_02099038, s8 *, 0));
            break;
    }
    return var_r4;
}

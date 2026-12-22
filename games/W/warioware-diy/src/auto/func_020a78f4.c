#include "m2c.h"

M2C_UNK func_02093be4();                   /* extern */
M2C_UNK func_02093c68();                   /* extern */
s32 func_02093d00();                       /* extern */
s32 func_020b6888();                         /* extern */
extern M2C_UNK data_021d4680;
extern s32 data_021ddd80;
extern s32 data_021ddda4;
extern M2C_UNK data_021dddc8;

s32 func_020a78f4(M2C_UNK arg0) {
    s32 temp_r0;
    s32 temp_r4;

    if (func_02093d00(&data_021dddc8) == 0) {
        data_021ddd80 = M2C_FIELD(M2C_FIELD(&data_021d4680, void **, 4), s32 *, 0x6C);
        data_021ddda4 = 1;
    } else if (data_021ddd80 == M2C_FIELD(M2C_FIELD(&data_021d4680, void **, 4), s32 *, 0x6C)) {
        data_021ddda4 += 1;
    } else {
        func_02093be4(&data_021dddc8);
        data_021ddd80 = M2C_FIELD(M2C_FIELD(&data_021d4680, void **, 4), s32 *, 0x6C);
        data_021ddda4 = 1;
    }
    temp_r4       = func_020b6888(arg0);
    temp_r0       = data_021ddda4 - 1;
    data_021ddda4 = temp_r0;
    if (temp_r0 == 0) {
        func_02093c68(&data_021dddc8);
    }
    return temp_r4;
}

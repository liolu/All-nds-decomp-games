#include "m2c.h"

s32 func_0202c610();                   /* extern */
M2C_UNK func_020aab34();                            /* extern */
M2C_UNK func_020aabac();                            /* extern */
extern M2C_UNK data_020ffc58;
extern M2C_UNK data_02100144;
extern M2C_UNK data_021dd048;

s32 func_020ad160(void) {
    s32 temp_r0;

    M2C_FIELD(&data_021dd048, s32 *, 0xC) = 0;
    if (((s32) M2C_FIELD(&data_020ffc58, s8 *, 0xB7C) >= 0) && ((s32) M2C_FIELD(&data_020ffc58, s8 *, 0xB7C) <= 2)) {
        temp_r0                               = func_0202c610(M2C_FIELD(&data_020ffc58, s8 *, 0xB7C), &data_02100144);
        M2C_FIELD(&data_021dd048, s32 *, 0xC) = temp_r0;
        if (temp_r0 == 0) {
            return 1;
        }
    }
    switch (M2C_FIELD(&data_021dd048, s32 *, 0xC)) { /* irregular */
        case 2:
            func_020aab34();
            return 0;
        case 3:
            func_020aabac();
            return 0;
        default:
            return 0;
    }
}

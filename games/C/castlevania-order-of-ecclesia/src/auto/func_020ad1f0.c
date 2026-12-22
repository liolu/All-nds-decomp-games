#include "m2c.h"

M2C_UNK func_020aac24();                            /* extern */
s32 func_020ad5c0();          /* extern */
extern M2C_UNK data_020ffc58;
extern M2C_UNK data_02100144;
extern M2C_UNK data_021dd048;

s32 func_020ad1f0(M2C_UNK arg0) {
    s32 temp_r0;

    M2C_FIELD(&data_021dd048, s32 *, 0xC) = 0;
    if (((s32) M2C_FIELD(&data_020ffc58, s8 *, 0xB7C) >= 0) && ((s32) M2C_FIELD(&data_020ffc58, s8 *, 0xB7C) <= 2)) {
        temp_r0                               = func_020ad5c0(M2C_FIELD(&data_020ffc58, s8 *, 0xB7C), &data_02100144, arg0);
        M2C_FIELD(&data_021dd048, s32 *, 0xC) = temp_r0;
        if (temp_r0 == 0) {
            return 1;
        }
    }
    func_020aac24();
    return 0;
}

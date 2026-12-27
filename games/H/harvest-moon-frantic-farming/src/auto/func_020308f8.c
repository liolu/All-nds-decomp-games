#include "m2c.h"

M2C_UNK func_0202c2f8();              /* extern */
s32 func_020308dc();                                /* extern */
extern M2C_UNK data_02103040;

s32 func_020308f8(void) {
    s32 temp_r0;

    temp_r0 = func_020308dc();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0202c2f8(M2C_FIELD(M2C_FIELD(&data_02103040, void **, 4), u16 **, 4), 2);
    if ((u32) *M2C_FIELD(M2C_FIELD(&data_02103040, void **, 4), u16 **, 4) <= 1U) {
        return 3;
    }
    return 0;
}

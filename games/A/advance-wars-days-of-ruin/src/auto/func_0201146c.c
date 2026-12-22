#include "m2c.h"

M2C_UNK func_020067a8();              /* extern */
s32 func_02011450();                                /* extern */
extern M2C_UNK data_02130660;

s32 func_0201146c(void) {
    s32 temp_r0;

    temp_r0 = func_02011450();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020067a8(M2C_FIELD(M2C_FIELD(&data_02130660, void **, 4), u16 **, 4), 2);
    if ((u32) *M2C_FIELD(M2C_FIELD(&data_02130660, void **, 4), u16 **, 4) <= 1U) {
        return 3;
    }
    return 0;
}

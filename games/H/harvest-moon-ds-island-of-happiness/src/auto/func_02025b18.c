#include "m2c.h"

M2C_UNK func_0201b364();              /* extern */
s32 func_02025afc();                                /* extern */
extern M2C_UNK data_020ebf00;

s32 func_02025b18(void) {
    s32 temp_r0;

    temp_r0 = func_02025afc();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0201b364(M2C_FIELD(M2C_FIELD(&data_020ebf00, void **, 4), u16 **, 4), 2);
    if ((u32) *M2C_FIELD(M2C_FIELD(&data_020ebf00, void **, 4), u16 **, 4) <= 1U) {
        return 3;
    }
    return 0;
}

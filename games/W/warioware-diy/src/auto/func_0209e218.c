#include "m2c.h"

M2C_UNK func_02093df0();              /* extern */
s32 func_0209e1fc();                                /* extern */
extern M2C_UNK data_021d7040;

s32 func_0209e218(void) {
    s32 temp_r0;

    temp_r0 = func_0209e1fc();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02093df0(M2C_FIELD(M2C_FIELD(&data_021d7040, void **, 4), u16 **, 4), 2);
    if ((u32) *M2C_FIELD(M2C_FIELD(&data_021d7040, void **, 4), u16 **, 4) <= 1U) {
        return 3;
    }
    return 0;
}

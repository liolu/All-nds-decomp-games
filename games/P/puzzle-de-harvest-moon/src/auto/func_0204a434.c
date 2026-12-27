#include "m2c.h"

M2C_UNK func_02042c34();              /* extern */
s32 func_0204a418();                                /* extern */
extern M2C_UNK data_02079340;

s32 func_0204a434(void) {
    s32 temp_r0;

    temp_r0 = func_0204a418();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02042c34(M2C_FIELD(M2C_FIELD(&data_02079340, void **, 4), u16 **, 4), 2);
    if ((u32) *M2C_FIELD(M2C_FIELD(&data_02079340, void **, 4), u16 **, 4) <= 1U) {
        return 3;
    }
    return 0;
}

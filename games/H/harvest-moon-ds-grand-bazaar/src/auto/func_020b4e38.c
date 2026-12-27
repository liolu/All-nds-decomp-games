#include "m2c.h"

s32 func_020b4e1c();                                /* extern */
M2C_UNK func_020c5dd4();              /* extern */
extern M2C_UNK data_022726c0;

s32 func_020b4e38(void) {
    s32 temp_r0;

    temp_r0 = func_020b4e1c();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020c5dd4(M2C_FIELD(M2C_FIELD(&data_022726c0, void **, 4), u16 **, 4), 2);
    if ((u32) *M2C_FIELD(M2C_FIELD(&data_022726c0, void **, 4), u16 **, 4) <= 1U) {
        return 3;
    }
    return 0;
}

/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020cdf40();              /* extern */
s32 func_020d67f4();                                /* extern */
extern M2C_UNK data_02118360;

s32 func_020d6810(void) {
    s32 temp_r0;

    temp_r0 = func_020d67f4();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020cdf40(M2C_FIELD(M2C_FIELD(&data_02118360, void **, 4), u16 **, 4), 2);
    if ((u32) *M2C_FIELD(M2C_FIELD(&data_02118360, void **, 4), u16 **, 4) <= 1U) {
        return 3;
    }
    return 0;
}

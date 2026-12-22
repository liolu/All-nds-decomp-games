/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020d1480();            /* extern */
s32 func_020d67f4();                                /* extern */
s32 func_020d6858();                /* extern */
M2C_UNK func_020d6c98();                            /* extern */
extern M2C_UNK data_02118360;

s32 func_020d6608(void) {
    s32 temp_r0;

    if (func_020d67f4() != 0) {
        return 3;
    }
    temp_r0 = func_020d6858(1, 0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020d6c98();
    func_020d1480(0xA, 0);
    M2C_FIELD(&data_02118360, s32 *, 4) = 0;
    M2C_FIELD(&data_02118360, s16 *, 0) = 0;
    return 0;
}

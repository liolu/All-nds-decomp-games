/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200ed24();                            /* extern */

void func_0200c5a4(void *arg0, M2C_UNK *arg1) {
    M2C_UNK *temp_r0;

    func_0200ed24();
    M2C_FIELD(arg1, s8 *, 0xE)     = 1;
    M2C_FIELD(arg1, M2C_UNK **, 4) = (M2C_UNK *) M2C_FIELD(arg0, M2C_UNK **, 0x10);
    temp_r0                        = M2C_FIELD(arg0, M2C_UNK **, 0x10);
    if (temp_r0 != NULL) {
        *temp_r0 = arg1;
    } else {
        M2C_FIELD(arg0, M2C_UNK **, 8) = arg1;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = arg1;
}

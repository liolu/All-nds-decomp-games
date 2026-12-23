/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0206ab28();                           /* extern */
extern M2C_UNK data_0209fdbc;
extern M2C_UNK data_020a88ec;

void func_0202d3b0(s32 arg0) {
    void *temp_r0;

    temp_r0 = func_0206ab28(0xC);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_0209fdbc;
        M2C_FIELD(temp_r0, s32 *, 4)      = arg0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020a88ec;
    }
}

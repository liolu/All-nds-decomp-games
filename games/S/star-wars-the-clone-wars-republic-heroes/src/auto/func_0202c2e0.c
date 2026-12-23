/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203e100();                 /* extern */
void *func_0206ab28();                           /* extern */
extern M2C_UNK data_020a9d30;

void *func_0202c2e0(s32 arg0) {
    void *temp_r0;

    temp_r0 = func_0206ab28(0x18);
    if (temp_r0 != NULL) {
        func_0203e100(temp_r0, arg0);
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020a9d30;
        M2C_FIELD(temp_r0, s32 *, 0x10)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x14)   = 0;
    }
    return temp_r0;
}

/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203e100();                 /* extern */
void *func_0206ab28();                           /* extern */
extern M2C_UNK data_020a94b8;

void *func_0202ef90(s32 arg0) {
    void *temp_r0;

    temp_r0 = func_0206ab28(0x20);
    if (temp_r0 != NULL) {
        func_0203e100(temp_r0, arg0);
        M2C_FIELD(temp_r0, s32 *, 0x10)   = (s32) M2C_FIELD(temp_r0, s32 *, 4);
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020a94b8;
        M2C_FIELD(temp_r0, s32 *, 0x14)   = 0;
        M2C_FIELD(temp_r0, s8 *, 0x18)    = 0;
        M2C_FIELD(temp_r0, s8 *, 0x19)    = 1;
        M2C_FIELD(temp_r0, s32 *, 0x1C)   = 0;
    }
    return temp_r0;
}

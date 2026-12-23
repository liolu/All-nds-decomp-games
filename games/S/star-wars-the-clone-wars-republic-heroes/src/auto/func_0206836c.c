/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0206ab28();                           /* extern */
extern M2C_UNK data_020aafcc;

void func_0206836c(void) {
    void *temp_r0;

    temp_r0 = func_0206ab28(0x18);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020aafcc;
        M2C_FIELD(temp_r0, s32 *, 4)      = 0;
        M2C_FIELD(temp_r0, s32 *, 8)      = 0;
        M2C_FIELD(temp_r0, s32 *, 0x10)   = -1;
        M2C_FIELD(temp_r0, s16 *, 0x14)   = 0;
        M2C_FIELD(temp_r0, s32 *, 4)      = 0;
        M2C_FIELD(temp_r0, s32 *, 8)      = 0;
    }
}

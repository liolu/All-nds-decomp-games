/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_01ff9590();                /* extern */
M2C_UNK func_02136d94();            /* extern */
extern M2C_UNK data_021716cc;

void *func_02007b80(s32 arg0, s32 arg1) {
    void *temp_r0;

    if (arg1 != 0) {
        temp_r0 = func_01ff9590(&data_021716cc, 0x30);
        if (temp_r0 != NULL) {
            M2C_FIELD(temp_r0, s32 *, 0)   = 0;
            M2C_FIELD(temp_r0, s8 *, 0x14) = 0;
            func_02136d94(arg1 + 8, temp_r0 + 8, 0x28);
        }
        return temp_r0;
    }
    return NULL;
}

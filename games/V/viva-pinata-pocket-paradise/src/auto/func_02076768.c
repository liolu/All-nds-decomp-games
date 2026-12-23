/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02076008();             /* extern */
extern M2C_UNK data_020ca3c4;

void func_02076768(M2C_UNK arg0, s32 arg1) {
    void *temp_r0;

    temp_r0 = func_02076008(arg0, 0, 0);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 0x14) = (s32) (M2C_FIELD(&data_020ca3c4, s32 *, 0xC) + arg1);
    }
}

/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02052c30();                                /* extern */
M2C_UNK func_021395e8();                    /* extern */
extern M2C_UNK data_021e1040;

void func_02052c14(void) {
    s32 temp_r0;

    temp_r0 = func_02052c30();
    func_021395e8(0, temp_r0);
    M2C_FIELD(&data_021e1040, s32 *, 8) = temp_r0;
}

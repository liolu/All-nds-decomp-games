/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02052f40();
extern M2C_UNK data_021e1a3c;

void func_0201298c(void *arg0) {
    u8 temp_r1;

    if ((M2C_FIELD(&data_021e1a3c, s32 *, 4) != 0) && (func_02052f40((s32) &data_021e1a3c) == 0x1E)) {
        M2C_FIELD(arg0, u8 *, 0x2C40) = 0U;
        return;
    }
    temp_r1 = M2C_FIELD(arg0, u8 *, 0x2C40);
    if (temp_r1 != 0) {
        M2C_FIELD(arg0, u8 *, 0x2C40) = (u8) (temp_r1 - 1);
    }
}

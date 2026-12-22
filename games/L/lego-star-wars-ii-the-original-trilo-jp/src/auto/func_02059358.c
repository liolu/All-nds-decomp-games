/* compiler: 2.0/base */
#include "m2c.h"

extern M2C_UNK (*data_021017c4)(s32);

void func_02059358(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 9) == 0) {
        return;
    }
    data_021017c4(M2C_FIELD(arg0, s32 *, 0x10));
    M2C_FIELD(arg0, u8 *, 9) = 0U;
}

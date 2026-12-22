/* compiler: 2.0/base */
#include "m2c.h"

extern M2C_UNK (*data_021017cc)(s32);

void func_02059bfc(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0) == 0) {
        return;
    }
    data_021017cc(M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(arg0, u8 *, 0) = 0U;
}

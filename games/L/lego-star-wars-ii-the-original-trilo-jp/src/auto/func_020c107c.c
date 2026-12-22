/* compiler: 2.0/base */
#include "m2c.h"

extern M2C_UNK (*data_021017c4)(s32);
extern M2C_UNK (*data_021017cc)(s32);

void func_020c107c(void *arg0) {
    data_021017c4(M2C_FIELD(arg0, s32 *, 0x48));
    if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
        data_021017cc(M2C_FIELD(arg0, s32 *, 0x4C));
    }
    M2C_FIELD(arg0, s8 *, 0x15) = 0;
}

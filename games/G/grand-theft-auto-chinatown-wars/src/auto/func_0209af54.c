/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02178a20;

s32 func_0209af54(void **arg0) {
    void *temp_r0;

    if (M2C_FIELD(&data_02178a20, u8 *, 0xD) != 0) {
        temp_r0 = *arg0;
        if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, s32 *, 0x50) == 3)) {
            return 1;
        }
    }
    return 0;
}

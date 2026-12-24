/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0205dcf8(void *arg0) {
    M2C_UNK (*temp_r2)(s32);

    temp_r2 = M2C_FIELD(arg0, M2C_UNK (**)(s32), 0x310);
    if (temp_r2 != NULL) {
        temp_r2(M2C_FIELD(arg0, s32 *, 0x314));
    }
}

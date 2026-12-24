/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02053918(void *arg0, s32 arg1) {
    M2C_UNK (*temp_r2)(s32);

    temp_r2 = M2C_FIELD(arg0, M2C_UNK (**)(s32), 0x28);
    if (temp_r2 != NULL) {
        temp_r2(arg1);
    }
}

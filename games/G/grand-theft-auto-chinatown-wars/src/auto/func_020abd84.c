/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6d30();              /* extern */
void *func_020a74b8();                              /* extern */

s32 func_020abd84(s32 arg0, s32 arg1, s32 arg2) {
    void **temp_r0;

    temp_r0 = *M2C_FIELD(func_020a74b8(), void ****, 0x19C);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK (**)(void **, s32), 0x28)(temp_r0, arg1);
        return 1;
    }
    return func_020a6d30(arg0, arg1, arg2, 0);
}

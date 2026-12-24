/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02005544();                         /* extern */

void *func_020049f4(void *arg0) {
    s32 temp_r0;

    temp_r0 = *M2C_FIELD(arg0, s32 **, 4);
    if (temp_r0 != 0) {
        func_02005544(temp_r0 - 2);
    }
    M2C_FIELD(arg0, s32 *, 0) = 0;
    if (M2C_FIELD(arg0, s32 **, 4) != NULL) {
        func_02005544();
        M2C_FIELD(arg0, s32 **, 4) = NULL;
    }
    return arg0;
}

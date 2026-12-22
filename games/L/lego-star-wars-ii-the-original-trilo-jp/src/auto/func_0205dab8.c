/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0205d868();           /* extern */
s32 func_0205da5c();           /* extern */

void *func_0205dab8(void *arg0, u16 arg1) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, u16 *, 4) = arg1;
    M2C_FIELD(arg0, s16 *, 6) = 0;
    temp_r0                   = func_0205da5c(M2C_FIELD(arg0, u16 *, 4) * 4, 0, 4);
    M2C_FIELD(arg0, s32 *, 0) = temp_r0;
    func_0205d868(temp_r0, 0, M2C_FIELD(arg0, u16 *, 4) * 4);
    return arg0;
}

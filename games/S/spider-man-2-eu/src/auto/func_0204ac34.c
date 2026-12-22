/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0204d4a8();                                /* extern */
s32 func_0204d4b8();                     /* extern */
s32 func_0204d540();                                /* extern */
s32 func_0204d5bc();                        /* extern */

void func_0204ac34(void *arg0) {
    void *temp_r4;

    M2C_FIELD(arg0, s32 *, 0x10) = func_0204d4b8(func_0204d4a8(), arg0);
    temp_r4                      = M2C_FIELD(arg0, void **, 0x14);
    M2C_FIELD(temp_r4, s32 *, 4) = func_0204d5bc(func_0204d540(), M2C_FIELD(temp_r4, s32 *, 8));
}

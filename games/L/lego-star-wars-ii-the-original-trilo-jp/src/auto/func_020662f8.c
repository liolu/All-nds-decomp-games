/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02059140();                  /* extern */
s32 func_0205da5c();           /* extern */

s32 func_020662f8(s32 arg0, u32 *arg1) {
    s32 temp_r0;

    temp_r0 = func_0205da5c((u32) *arg1 >> 8, 3, 4);
    func_02059140(arg1, temp_r0);
    return temp_r0;
}

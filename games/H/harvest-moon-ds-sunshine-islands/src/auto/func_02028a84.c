#include "m2c.h"

M2C_UNK func_02018c74();                  /* extern */
s32 func_02029174();                             /* extern */
M2C_UNK func_0202918c();                       /* extern */

s32 func_02028a84(u32 *arg0) {
    s32 temp_r0;

    temp_r0 = func_02029174((u32) *arg0 >> 8);
    func_02018c74(arg0, temp_r0);
    func_0202918c(arg0);
    return temp_r0;
}

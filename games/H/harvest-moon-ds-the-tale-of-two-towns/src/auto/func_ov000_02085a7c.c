/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_020859e8(); /* extern */
s32 func_ov000_0208762c();                          /* extern */

s32 func_ov000_02085a7c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_ov000_0208762c();
    func_ov000_020859e8(arg0, arg1, temp_r0);
    return temp_r0;
}

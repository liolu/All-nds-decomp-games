/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02025da8();       /* extern */
s32 func_ov000_02086adc();                          /* extern */

s32 func_ov000_02086b28(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_ov000_02086adc();
    func_02025da8(temp_r0, 0, arg0);
    return temp_r0;
}

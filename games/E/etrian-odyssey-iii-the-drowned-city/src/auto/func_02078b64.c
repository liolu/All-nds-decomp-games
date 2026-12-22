/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02078adc();                                /* extern */
M2C_UNK func_02079f34(); /* extern */

void func_02078b64(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    if (func_02078adc() == 0) {
        return;
    }
    func_02079f34(arg1, arg2, arg3, arg4, 2, 0);
}

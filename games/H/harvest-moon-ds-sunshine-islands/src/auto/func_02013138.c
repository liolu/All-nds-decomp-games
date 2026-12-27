#include "m2c.h"

s32 func_02010a0c();                         /* extern */
M2C_UNK func_02018adc();           /* extern */

s32 func_02013138(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0                      = func_02010a0c(arg1);
    M2C_FIELD(arg0, s32 *, 0xA4) = temp_r0;
    func_02018adc(temp_r0, arg0 + 0xA8, 0x40);
    return 1;
}

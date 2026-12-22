/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02029be0();  /* extern */
M2C_UNK func_ov006_0207ab08(); /* extern */

void func_02028f0c(void) {
    s32 temp_r0;

    temp_r0 = func_02029be0(0x1068, 0, 0, 0);
    if (temp_r0 == 0) {
        return;
    }
    func_ov006_0207ab08(temp_r0, 8, 0);
}

/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02043300();                        /* extern */
s32 func_02054e24();                        /* extern */

void func_02055e1c(void) {
    s32 temp_r0;

    temp_r0 = func_02043300(0, 0);
    func_02043300(func_02054e24(0, temp_r0), temp_r0);
}

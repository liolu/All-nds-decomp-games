/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02003a44();                             /* extern */
void *func_02003bcc();                              /* extern */

void func_02003c1c(s32 arg0, s32 arg1) {
    void *temp_r4;

    temp_r4                      = func_02003bcc();
    M2C_FIELD(temp_r4, s32 *, 4) = func_02003a44(arg1);
}

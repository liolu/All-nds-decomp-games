/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02083530();                              /* extern */

void func_02082d50(s32 arg0, s8 arg1) {
    void *temp_r0;

    temp_r0 = func_02083530();
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s8 *, 6) = arg1;
    }
}

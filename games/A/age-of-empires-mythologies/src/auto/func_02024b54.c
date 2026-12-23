/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02024bb8();                           /* extern */

void func_02024b54(s32 *arg0, s32 arg1) {
    void *temp_r0;

    temp_r0 = func_02024bb8(arg1);
    if (temp_r0 == NULL) {
        *arg0 = 0x3B3F9E38;
        return;
    }
    *arg0 = M2C_FIELD(temp_r0, s32 *, 8);
}

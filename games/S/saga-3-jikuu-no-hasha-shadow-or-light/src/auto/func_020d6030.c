/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_01ff879c();               /* extern */
void **func_01ffaed4();                     /* extern */

void func_020d6030(s32 arg0, s32 arg1, s32 arg2) {
    void **temp_r0;

    temp_r0 = func_01ffaed4(arg0, 1);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32, s32), 0x80)(temp_r0, arg1, arg2);
    }
    func_01ff879c(arg0, arg1, arg2);
}

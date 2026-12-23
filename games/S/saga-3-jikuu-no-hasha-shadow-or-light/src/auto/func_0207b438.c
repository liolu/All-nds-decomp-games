/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020a49d4();                    /* extern */
s32 func_020a57b4();                                /* extern */

void func_0207b438(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0                     = func_020a57b4();
    M2C_FIELD(arg0, s8 *, 0x74) = 0;
    M2C_FIELD(arg0, s8 *, 0x75) = 0;
    func_020a49d4(temp_r0, arg1);
}

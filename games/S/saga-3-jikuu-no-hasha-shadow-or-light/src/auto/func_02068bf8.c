/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0202dbec();                /* extern */
s32 func_020a6ee4();                             /* extern */
void *func_020aa4c8();                      /* extern */
extern s32 data_02148910;

s32 func_02068bf8(void) {
    void *temp_r0;

    temp_r0 = func_020aa4c8(func_020a6ee4(data_02148910), 0);
    if ((M2C_FIELD(temp_r0, s32 *, 0x24) == 0x19) && (func_0202dbec(temp_r0, 0x278D, 0) != 0)) {
        return 1;
    }
    return 0;
}

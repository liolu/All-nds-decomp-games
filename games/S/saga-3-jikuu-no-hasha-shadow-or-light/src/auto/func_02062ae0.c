/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_01ffb914();                        /* extern */
s32 func_0202dbec();                /* extern */
s32 func_020a6ee4();                             /* extern */
void *func_020aa4c8();                      /* extern */
extern s32 data_02148910;

s32 func_02062ae0(s32 arg0, void **arg1) {
    s32 temp_r5;
    void *temp_r0;

    temp_r5 = func_01ffb914(arg0, *M2C_FIELD(*arg1, s32 * (**) (void **, s32), 0x10)(arg1, 0));
    temp_r0 = func_020aa4c8(func_020a6ee4(data_02148910), 0);
    if ((M2C_FIELD(temp_r0, s32 *, 0x24) == 0x19) && (func_0202dbec(temp_r0, 0x125021, temp_r5) != 0)) {
        return func_0202dbec(temp_r0, 0xCE, 0);
    }
    return 0;
}

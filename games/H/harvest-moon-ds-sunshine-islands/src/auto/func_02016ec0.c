#include "m2c.h"

M2C_UNK func_020169ec();                            /* extern */
s32 func_02017dbc();                                /* extern */
M2C_UNK func_02017dd0();                         /* extern */

void func_02016ec0(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_02017dbc();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_020169ec();
    func_02017dd0(temp_r4);
}

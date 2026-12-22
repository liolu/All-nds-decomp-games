/* compiler: 2.0/base */
#include "m2c.h"

s32 func_020642bc();      /* extern */
s32 func_020c3e88();                          /* extern */
s32 func_020c3e94();                          /* extern */
M2C_UNK func_020c3ea0();            /* extern */
s32 func_020c3f6c();                          /* extern */
M2C_UNK func_020c3f78();                 /* extern */

s32 func_02064234(void *arg0, void *arg1) {
    s32 temp_r3;
    s32 temp_r4;
    s32 temp_r5;
    s32 var_ip;

    if (arg1 != NULL) {
        temp_r4 = func_020c3e88(arg1);
        temp_r5 = func_020c3e94(arg1);
        temp_r3 = func_020c3f6c(arg1);
        if (M2C_FIELD(arg1, u16 *, 0x20) & 0x8000) {
            var_ip = 1;
        } else {
            var_ip = 0;
        }
        if (func_020642bc(arg0, temp_r4, temp_r5, temp_r3, var_ip) != 0) {
            func_020c3ea0(arg1, M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4));
            func_020c3f78(arg1, M2C_FIELD(arg0, s32 *, 8));
        }
        return 1;
    }
    return 0;
}

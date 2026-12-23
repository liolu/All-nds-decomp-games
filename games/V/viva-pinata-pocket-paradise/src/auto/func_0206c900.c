/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200c828();                             /* extern */
extern s32 data_027e00c0;

void func_0206c900(void *arg0) {
    s8 var_r1;

    if ((func_0200c828(data_027e00c0) != 0) && (M2C_FIELD(arg0, s32 *, 0x130) == 0xF3)) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x504) = var_r1;
    M2C_FIELD(arg0, s8 *, 0x505) = 0;
}

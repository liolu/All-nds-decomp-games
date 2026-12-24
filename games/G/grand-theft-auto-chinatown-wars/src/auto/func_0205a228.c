/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s8 func_0205afa4();                      /* extern */

void func_0205a228(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK (*temp_r1)(s32);

    M2C_FIELD(arg0, s32 *, 0xF4) = arg1;
    temp_r1                      = M2C_FIELD(arg0, M2C_UNK(**)(s32), 0xFC);
    if ((temp_r1 != NULL) && (arg1 != 0) && (arg2 == 0)) {
        temp_r1(arg1);
    }
    M2C_FIELD(arg0, s8 *, 0x10B) = func_0205afa4(arg0, arg1);
}

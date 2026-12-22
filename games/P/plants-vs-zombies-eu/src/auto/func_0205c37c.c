/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

s32 func_01ff9220();                             /* extern */
M2C_UNK func_0205c3dc();                            /* extern */
s32 func_0206eed4();         /* extern */
s32 func_0206ef60();                        /* extern */

void func_0205c37c(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;

    func_0205c3dc();
    temp_r4 = func_01ff9220(arg1 + 0x19);
    M2C_FIELD(arg0, s32 *, 0x5B2C) =
        func_0206ef60(M2C_FIELD(arg0, s32 *, 0xB8),
                      func_0206eed4(M2C_FIELD(arg0, s32 *, 0xB8), temp_r4, func_01ff9220(arg2 + 0x6E), 0x61A80, 0x3A));
}

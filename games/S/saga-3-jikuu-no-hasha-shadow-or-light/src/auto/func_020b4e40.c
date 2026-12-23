/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_0204d638();          /* extern */
s32 func_0205a200();   /* extern */

s32 func_020b4e40(s32 arg0, M2C_UNK arg1, s32 arg2) {
    s32 sp4;

    if ((func_0205a200(arg0 + 0x6D7C, arg1, &sp4, 0, 1) != 0) && (arg2 <= 0xA)) {
        func_0204d638(arg0 + 0x7720, sp4 * 4, 4, arg2);
        return 1;
    }
    return 0;
}

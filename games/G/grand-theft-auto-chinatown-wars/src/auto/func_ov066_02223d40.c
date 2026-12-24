/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020abf24();                             /* extern */
M2C_UNK func_020abf34();                    /* extern */
s32 func_ov066_02223c50();                          /* extern */

void func_ov066_02223d40(s32 arg0) {
    if ((func_ov066_02223c50() != 0) && (func_020abf24(arg0 + 0x1C) > 0)) {
        func_020abf34(arg0 + 0x1C, 0);
    }
}

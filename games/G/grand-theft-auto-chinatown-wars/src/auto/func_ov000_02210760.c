/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a1454();                         /* extern */
s32 func_020a149c();                             /* extern */
M2C_UNK func_020a14b0();                         /* extern */

void func_ov000_02210760(s32 arg0) {
    if (func_020a149c(arg0 + 0x14) != 0) {
        func_020a1454(arg0 + 0x14);
        func_020a14b0(arg0 + 0x14);
    }
}

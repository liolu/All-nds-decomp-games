/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020abffc();       /* extern */
s32 func_ov103_02223314();                          /* extern */

void func_ov103_02226f48(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
    if (func_ov103_02223314() != 0) {
        func_020abffc(arg0 + 0x1C, arg1, -1, 0);
    }
}

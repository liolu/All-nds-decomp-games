/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aabd0();                         /* extern */
s32 func_020aac08();                             /* extern */

void func_ov108_022276ac(void *arg0) {
    if (func_020aac08(arg0 + 0x84) != 0) {
        func_020aabd0(arg0 + 0x84);
    }
    M2C_FIELD(arg0, s8 *, 0x8C) = 0;
}

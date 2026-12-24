/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02033488();               /* extern */
M2C_UNK func_020342ac();                         /* extern */
s32 func_020358e0();                             /* extern */
M2C_UNK func_02035a6c();               /* extern */

void func_02020ce4(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = func_020358e0(arg1);
    switch (arg1) {                                 /* irregular */
        case 0:
            func_02033488(temp_r0, 0xD, 0);
            break;
        case 1:
            func_02033488(temp_r0, 0x10, 0);
            break;
    }
    func_020342ac(temp_r0);
    func_02035a6c(temp_r0, arg2, 0);
}

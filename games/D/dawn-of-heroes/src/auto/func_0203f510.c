/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02008f78();                             /* extern */
M2C_UNK func_0201806c();               /* extern */

void func_0203f510(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_02008f78(arg1);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_0201806c(arg0, 1, 0x31F0);
            return;
        case 1:
            func_0201806c(arg0, 1, 0x31F1);
            return;
        case 2:
            func_0201806c(arg0, 1, 0x31F2);
            return;
    }
}

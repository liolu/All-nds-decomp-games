/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201d15c();               /* extern */
u32 func_0201d21c();                        /* extern */

void func_0201d3a8(s32 arg0) {
    u32 temp_r5;
    u32 temp_r5_2;

    temp_r5 = func_0201d21c(arg0, 1);
    if (temp_r5 > func_0201d21c(arg0, 0)) {
        func_0201d15c(arg0, 1, func_0201d21c(arg0, 0));
    }
    temp_r5_2 = func_0201d21c(arg0, 3);
    if (temp_r5_2 > func_0201d21c(arg0, 2)) {
        func_0201d15c(arg0, 3, func_0201d21c(arg0, 2));
    }
}

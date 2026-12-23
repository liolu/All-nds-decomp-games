/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204678c();               /* extern */
M2C_UNK func_02046854();               /* extern */

s32 func_0201e868(s32 arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;

    temp_r5 = arg0 + 0x2C;
    if (!(3 & temp_r5)) {
        func_02046854(0, temp_r5, 0x3FE0);
    } else {
        func_0204678c(0, temp_r5, 2);
        func_02046854(0, temp_r5 + 2, 0x3FDC);
        func_0204678c(0, temp_r5 + 0x3FDE, 2);
    }
    temp_r5_2 = arg0 + 0x400C;
    if (!(3 & temp_r5_2)) {
        func_02046854(0, temp_r5_2, 0x800);
    } else {
        func_0204678c(0, temp_r5_2, 2);
        func_02046854(0, temp_r5_2 + 2, 0x7FC);
        func_0204678c(0, temp_r5_2 + 0x7FE, 2);
    }
    temp_r5_3 = arg0 + 0x4818;
    if (!(3 & temp_r5_3)) {
        func_02046854(0, temp_r5_3, 0x3780);
    } else {
        func_0204678c(0, temp_r5_3, 2);
        func_02046854(0, temp_r5_3 + 2, 0x377C);
        func_0204678c(0, temp_r5_3 + 0x377E, 2);
    }
    temp_r5_4 = arg0 + 0x7F98;
    if (!(temp_r5_4 & 3)) {
        func_02046854(0, temp_r5_4, 0x300);
    } else {
        func_0204678c(0, temp_r5_4, 2);
        func_02046854(0, temp_r5_4 + 2, 0x2FC);
        func_0204678c(0, temp_r5_4 + 0x2FE, 2);
    }
    return arg0;
}

/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02056660();                             /* extern */
s32 func_0205666c();                                /* extern */
M2C_UNK func_02056790();                    /* extern */
s32 func_0205679c();                   /* extern */
M2C_UNK func_02056954();                    /* extern */
s32 func_02056974();              /* extern */
s32 func_020569e0();                   /* extern */

void func_0206aa14(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r6;

    temp_r6 = func_0205666c();
    temp_r0 = func_02056660(arg0);
    if (temp_r6 != temp_r0) {
        temp_r0_2 = func_02056974(arg0, temp_r6, temp_r0, 1);
        func_02056790(arg0, temp_r0_2);
        func_02056954(arg0, func_020569e0(arg0, func_0205679c(arg0, temp_r0 - temp_r0_2, 0x20), temp_r0));
    }
}

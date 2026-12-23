/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                         /* extern */
M2C_UNK func_0208d1bc();                         /* extern */
M2C_UNK func_0208d360();                         /* extern */
M2C_UNK func_0208d3b8();                         /* extern */
M2C_UNK func_0208d50c();                         /* extern */
M2C_UNK func_0208d5c8();                         /* extern */

void *func_0208d44c(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;
    s32 temp_r5_5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r5 != 0) {
        func_0208d3b8(temp_r5);
        func_0200871c(temp_r5);
    }
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r5_2 != 0) {
        func_0208d50c(temp_r5_2);
        func_0200871c(temp_r5_2);
    }
    temp_r5_3 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r5_3 != 0) {
        func_0208d5c8(temp_r5_3);
        func_0200871c(temp_r5_3);
    }
    temp_r5_4 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r5_4 != 0) {
        func_0208d360(temp_r5_4);
        func_0200871c(temp_r5_4);
    }
    temp_r5_5 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r5_5 != 0) {
        func_0208d1bc(temp_r5_5);
        func_0200871c(temp_r5_5);
    }
    return arg0;
}

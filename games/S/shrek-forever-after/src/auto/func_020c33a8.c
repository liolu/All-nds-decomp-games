/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                         /* extern */
M2C_UNK func_020b9400();                         /* extern */
M2C_UNK func_020b9668();                         /* extern */
M2C_UNK func_020c2678();                         /* extern */
M2C_UNK func_020c4080();                         /* extern */

void *func_020c33a8(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r5 != 0) {
        func_020b9668(temp_r5);
        func_0200871c(temp_r5);
    }
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r5_2 != 0) {
        func_020c4080(temp_r5_2);
        func_0200871c(temp_r5_2);
    }
    temp_r5_3 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r5_3 != 0) {
        func_020c2678(temp_r5_3);
        func_0200871c(temp_r5_3);
    }
    temp_r5_4 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r5_4 != 0) {
        func_020b9400(temp_r5_4);
        func_0200871c(temp_r5_4);
    }
    return arg0;
}

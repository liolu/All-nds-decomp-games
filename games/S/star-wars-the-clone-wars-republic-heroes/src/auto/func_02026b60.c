/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206ab7c();                         /* extern */
M2C_UNK func_0206b7dc();                         /* extern */
M2C_UNK func_0206b7f0();                         /* extern */
M2C_UNK func_020847a4();                         /* extern */

void func_02026b60(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;

    func_0206b7f0(M2C_FIELD(arg0, s32 *, 0x40));
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x40);
    if (temp_r5 != 0) {
        func_0206b7dc(temp_r5);
        func_0206ab7c(temp_r5);
    }
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    func_0206b7f0(M2C_FIELD(arg0, s32 *, 0x3C));
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x3C);
    if (temp_r5_2 != 0) {
        func_0206b7dc(temp_r5_2);
        func_0206ab7c(temp_r5_2);
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    temp_r5_3                    = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r5_3 != 0) {
        func_020847a4(temp_r5_3);
        func_0206ab7c(temp_r5_3);
    }
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) M2C_FIELD(arg0, s32 *, 0x50);
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
}

/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202418c();                    /* extern */
s32 func_020241d0();                          /* extern */

void func_02080ed8(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;
    s32 temp_r5_5;
    s32 temp_r5_6;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x74);
    if (temp_r5 != 0) {
        func_0202418c(temp_r5, func_020241d0());
    }
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x80);
    if (temp_r5_2 != 0) {
        func_0202418c(temp_r5_2, func_020241d0(arg0));
    }
    temp_r5_3 = M2C_FIELD(arg0, s32 *, 0x78);
    if (temp_r5_3 != 0) {
        func_0202418c(temp_r5_3, func_020241d0(arg0));
    }
    temp_r5_4 = M2C_FIELD(arg0, s32 *, 0x84);
    if (temp_r5_4 != 0) {
        func_0202418c(temp_r5_4, func_020241d0(arg0));
    }
    temp_r5_5 = M2C_FIELD(arg0, s32 *, 0x7C);
    if (temp_r5_5 != 0) {
        func_0202418c(temp_r5_5, func_020241d0(arg0));
    }
    temp_r5_6 = M2C_FIELD(arg0, s32 *, 0x88);
    if (temp_r5_6 != 0) {
        func_0202418c(temp_r5_6, func_020241d0(arg0));
    }
}

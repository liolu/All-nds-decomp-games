/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202418c();                    /* extern */
s32 func_020241d0();                          /* extern */

void func_02022824(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x6C);
    func_0202418c(temp_r5, func_020241d0());
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x70);
    func_0202418c(temp_r5_2, func_020241d0(arg0));
}

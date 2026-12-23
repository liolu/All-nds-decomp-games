/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202418c();                    /* extern */

void func_02090690(void *arg0) {
    s32 var_r1;
    s32 var_r1_2;

    if ((u32) M2C_FIELD(arg0, u32 *, 0x104) <= (u32) (M2C_FIELD(arg0, s32 *, 0x20) - 5)) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_0202418c(M2C_FIELD(arg0, s32 *, 0xF8), var_r1);
    if ((s32) M2C_FIELD(arg0, u32 *, 0x104) > 0) {
        var_r1_2 = 1;
    } else {
        var_r1_2 = 0;
    }
    func_0202418c(M2C_FIELD(arg0, s32 *, 0xF4), var_r1_2);
}

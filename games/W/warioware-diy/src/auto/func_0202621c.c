/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02020b8c();                         /* extern */

void func_0202621c(void *arg0, s32 arg1) {
    M2C_UNK (*temp_r1)(s32);

    if (M2C_FIELD(arg0, M2C_UNK(**)(s32), 0xC) == NULL) {
        func_02020b8c(0x20A7);
    }
    if (arg1 == 0) {
        func_02020b8c(0x20A8);
    }
    temp_r1 = M2C_FIELD(arg0, M2C_UNK(**)(s32), 0xC);
    if ((temp_r1 != NULL) && (arg1 != 0)) {
        temp_r1(arg1);
    }
}

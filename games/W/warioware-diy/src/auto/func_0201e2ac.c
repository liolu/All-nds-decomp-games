/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0201856c();                         /* extern */

void func_0201e2ac(void *arg0, s32 arg1) {
    M2C_UNK (*temp_r1)(s32);

    if (M2C_FIELD(arg0, M2C_UNK(**)(s32), 8) == NULL) {
        func_0201856c(0x1774);
    }
    if (arg1 == 0) {
        func_0201856c(0x1775);
    }
    temp_r1 = M2C_FIELD(arg0, M2C_UNK(**)(s32), 8);
    if ((temp_r1 != NULL) && (arg1 != 0)) {
        temp_r1(arg1);
    }
}

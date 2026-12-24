#include "m2c.h"

M2C_UNK func_0200e80c();    /* extern */
M2C_UNK func_02054f08();                            /* extern */
M2C_UNK func_02054f78();                     /* extern */

void func_02053e4c(void *arg0) {
    M2C_UNK (*temp_r1)(s32);

loop_1:
    M2C_FIELD(arg0, s32 *, 0x8FC) = 1;
    if (M2C_FIELD(arg0, s32 *, 0x8F8) == 0) {
        temp_r1 = M2C_FIELD(arg0, M2C_UNK(**)(s32), 0x10);
        if (temp_r1 != NULL) {
            temp_r1(M2C_FIELD(arg0, s32 *, 0x14));
        }
        func_02054f78(0xA);
        goto loop_1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        func_02054f08();
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
    }
    func_0200e80c(arg0, 0, 0x900);
}

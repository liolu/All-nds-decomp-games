#include "m2c.h"

s32 func_0202b094();                             /* extern */
M2C_UNK func_0202bc20();                /* extern */
M2C_UNK func_0202bd2c();    /* extern */
M2C_UNK func_02085c9c();                            /* extern */
M2C_UNK func_ov002_0219ee84();                      /* extern */

s32 func_ov002_0219f0ec(void *arg0, M2C_UNK arg1) {
    u8 temp_r0;

    func_ov002_0219ee84();
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        func_02085c9c();
    }
    func_0202bd2c(arg1, arg0 + 0x1C, 2);
    if ((func_0202b094(M2C_FIELD(arg0, s32 *, 0x1C)) != 0) || (temp_r0 = M2C_FIELD(arg0, u8 *, 0x2C), (temp_r0 == 2))) {
        func_0202bc20(arg1, M2C_FIELD(arg0, s32 *, 0x28));
    } else if (temp_r0 == 1) {
        func_0202bc20(arg1, M2C_FIELD(arg0, s32 *, 0x24));
    }
    M2C_FIELD(arg0, u8 *, 0x2C) = 0U;
    return 1;
}

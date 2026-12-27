#include "m2c.h"

M2C_UNK func_02057084();            /* extern */
M2C_UNK func_020998a0();             /* extern */
M2C_UNK func_020a3440();                /* extern */
s32 func_020a3480();                             /* extern */
M2C_UNK func_020b7fac();  /* extern */

void func_0209a510(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r4;

    func_02057084(0x65, 2);
    if ((M2C_FIELD(arg0, s32 *, 0x2D4) == 0) || (temp_r4 = func_020a3480(), (temp_r4 != func_020a3480(arg1)))) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x2D4);
        if (temp_r0 != 0) {
            func_020a3440(temp_r0, 0);
        }
        func_020b7fac(M2C_FIELD(arg0, s32 *, 0x2E8), 1, func_020a3480(arg1), 0);
        M2C_FIELD(arg0, s32 *, 0x2EC) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
        func_020998a0(arg0, 3);
    } else {
        M2C_FIELD(arg0, s32 *, 0x2E4) = 1;
        func_020998a0(arg0, 4);
    }
    M2C_FIELD(arg0, s32 *, 0x2D4) = arg1;
}

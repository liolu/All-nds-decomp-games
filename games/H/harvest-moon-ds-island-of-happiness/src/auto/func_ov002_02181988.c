#include "m2c.h"

M2C_UNK func_0203e474();                /* extern */
M2C_UNK func_0203ece4();                    /* extern */
extern s32 data_02107cac;

s32 func_ov002_02181988(void *arg0) {
    M2C_UNK var_r1;
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0x18);
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, u8 *, 0x18) = (u8) (temp_r0 - 1);
        if (M2C_FIELD(arg0, u8 *, 0x19) == 0) {
            var_r1 = 1;
        } else {
            var_r1 = 3;
        }
    } else if (M2C_FIELD(arg0, u8 *, 0x19) == 0) {
        var_r1 = 0;
    } else {
        var_r1 = 2;
    }
    func_0203e474(M2C_FIELD(arg0, s32 *, 0x24), var_r1);
    func_0203ece4(data_02107cac, M2C_FIELD(arg0, s32 *, 0x24));
    return 1;
}

#include "m2c.h"

M2C_UNK func_020c02d4();                            /* extern */
M2C_UNK func_020c032c();               /* extern */
M2C_UNK func_020c03a0();                            /* extern */
void *func_ov000_01ffadc4();                     /* extern */

s32 func_02083ab0(s32 arg0) {
    void *temp_r0;
    void *temp_r5;
    s32 var_r6;
    void *temp_r1;
    u16 temp_r0_2;

    temp_r0 = func_ov000_01ffadc4(arg0 + 0x30);
    if (temp_r0 == 0) {
        return 0;
    }
    temp_r5   = M2C_FIELD(temp_r0, void **, 0);
    var_r6    = 0;
    temp_r1   = M2C_FIELD(temp_r5, void **, 4);
    temp_r0_2 = M2C_FIELD(temp_r1, u16 *, 0x18);
    if (temp_r0_2 == 1) {
        var_r6 = M2C_FIELD(temp_r1, u16 *, 0x1A) * 2;
    } else {
        if (temp_r0_2 == 3) {
            var_r6 = 0x200;
        } else if (temp_r0_2 == 4) {
            var_r6 = 0x200;
        } else if (temp_r0_2 == 5) {
            var_r6 = 0x20;
        } else if (temp_r0_2 == 1) {
            var_r6 = M2C_FIELD(temp_r1, u16 *, 0x1A) * 2;
        }
    }
    func_020c03a0();
    func_020c032c(M2C_FIELD(temp_r5, s32 *, 0x10), M2C_FIELD(temp_r0, s32 *, 8), var_r6);
    func_020c02d4();
    return 1;
}

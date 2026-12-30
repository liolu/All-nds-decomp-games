#include "m2c.h"

M2C_UNK func_020c0f4c();                            /* extern */
M2C_UNK func_020c0ee0();               /* extern */
M2C_UNK func_020c0eac();                            /* extern */
void *func_ov000_01ffafc4();                     /* extern */

s32 func_020847d0(s32 arg0) {
    void *temp_r0;
    void *temp_r5;
    s32 var_r6;
    void *temp_r1;
    u16 temp_r0_2;

    temp_r0 = func_ov000_01ffafc4(arg0 + 0x30);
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
    func_020c0eac();
    func_020c0ee0(M2C_FIELD(temp_r5, s32 *, 0x10), M2C_FIELD(temp_r0, s32 *, 8), var_r6);
    func_020c0f4c();
    return 1;
}

/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_0204e410();                            /* extern */
M2C_UNK func_0204f954();                            /* extern */
M2C_UNK func_0204f970(void *, M2C_UNK);             /* extern */

void func_ov008_020cd5bc(void *arg0, M2C_UNK arg1) {
    u8 var_r5;
    void **temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        func_0204e410();
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        func_0204e410();
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
    }
    var_r5 = 0;
    do {
        if (M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 0x20) != 0) {
            func_0204f954();
            temp_r0 = M2C_FIELD((arg0 + (var_r5 * 4)), void ***, 0x20);
            M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x1C)(temp_r0, 0);
            M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 0x20) = 0;
        }
        var_r5 += 1;
    } while ((u32) var_r5 < 0x19U);
    func_0204f970(arg0, arg1);
}

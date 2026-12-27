/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_020276a0();                         /* extern */
s32 func_020295ac();                                /* extern */
M2C_UNK func_020295c0();                         /* extern */
M2C_UNK func_ov003_0227a1f8();          /* extern */
M2C_UNK func_ov003_0227c5c8();                /* extern */
M2C_UNK func_ov003_0227c5e0();                /* extern */
M2C_UNK func_ov003_022884a8();                      /* extern */
M2C_UNK func_ov003_02288594();                      /* extern */
M2C_UNK func_ov003_02288738();                      /* extern */
M2C_UNK func_ov003_02288774();                      /* extern */

s32 func_ov003_0227bc44(void *arg0) {
    s32 temp_r5;
    s32 var_r0;
    s32 var_r1;
    s8 temp_r0;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 4);
    var_r1  = 1;
    temp_r0 = M2C_FIELD(temp_r4, s8 *, 0xAF);
    if ((temp_r0 != 0) && (temp_r0 != 4)) {
        var_r1 = 0;
    }
    if (var_r1 != 0) {
        func_020276a0(M2C_FIELD(temp_r4, s32 *, 0xA4) + 0x20);
        func_ov003_02288738();
        func_ov003_02288774();
        func_ov003_02288594();
    }
    func_ov003_022884a8();
    M2C_FIELD(temp_r4, s16 *, 0xAC) = (s16) (M2C_FIELD(temp_r4, s16 *, 0xAC) & ~6);
    if (M2C_FIELD(temp_r4, s8 *, 0xAF) == 2) {
        var_r0 = M2C_FIELD(temp_r4, s32 *, 0xA4);
    } else {
        var_r0 = M2C_FIELD(temp_r4, s32 *, 0xA0);
    }
    func_ov003_0227a1f8(var_r0, 0);
    temp_r5 = func_020295ac();
    func_ov003_0227c5e0(temp_r4);
    func_ov003_0227c5c8(temp_r4);
    func_020295c0(temp_r5);
    M2C_FIELD(temp_r4, s16 *, 0xAC) = (s16) (M2C_FIELD(temp_r4, s16 *, 0xAC) | 0x20);
    return 0;
}

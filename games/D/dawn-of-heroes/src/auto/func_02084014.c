/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02081a1c();                            /* extern */
M2C_UNK func_02081aa8();                            /* extern */
M2C_UNK func_02081bb0();                            /* extern */
M2C_UNK func_02081bd8();                            /* extern */
M2C_UNK func_02082ee4();                    /* extern */
M2C_UNK func_02084500();                      /* extern */
M2C_UNK func_02084510();                      /* extern */
M2C_UNK func_02093c50();                         /* extern */
s32 func_02094fc8();                                /* extern */
M2C_UNK func_02094fdc();                         /* extern */

s32 func_02084014(void *arg0) {
    s32 temp_r5;
    s32 var_r0;
    s32 var_r1;
    s8 temp_r0;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 4);
    temp_r0 = M2C_FIELD(temp_r4, s8 *, 0x73);
    var_r1  = 1;
    if ((temp_r0 != 0) && (temp_r0 != 4)) {
        var_r1 = 0;
    }
    if (var_r1 != 0) {
        func_02093c50(M2C_FIELD(temp_r4, s32 *, 0x68) + 0x20);
        func_02081bb0();
        func_02081bd8();
        func_02081aa8();
    }
    func_02081a1c();
    M2C_FIELD(temp_r4, s16 *, 0x70) = (s16) (M2C_FIELD(temp_r4, s16 *, 0x70) & ~6);
    if (M2C_FIELD(temp_r4, s8 *, 0x73) == 2) {
        var_r0 = M2C_FIELD(temp_r4, s32 *, 0x68);
    } else {
        var_r0 = M2C_FIELD(temp_r4, s32 *, 0x64);
    }
    func_02082ee4(var_r0, 0);
    temp_r5 = func_02094fc8();
    func_02084510(temp_r4);
    func_02084500(temp_r4);
    func_02094fdc(temp_r5);
    M2C_FIELD(temp_r4, s16 *, 0x70) = (s16) (0x20 | M2C_FIELD(temp_r4, s16 *, 0x70));
    return 0;
}

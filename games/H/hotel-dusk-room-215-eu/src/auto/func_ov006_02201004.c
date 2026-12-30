#include "m2c.h"

M2C_UNK func_02027cbc();             /* extern */
M2C_UNK func_02027f04();             /* extern */
s32 func_02027f50();                          /* extern */
s32 func_02082d64();              /* extern */
extern M2C_UNK data_0210f110;

s32 func_ov006_02201004(void *arg0) {
    s16 temp_r0;
    s32 var_r4;
    void *temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2AA);
    var_r4  = 0;
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_02027cbc(arg0 + 0xC, 0x3C);
            M2C_FIELD(arg0, s16 *, 0x2AA) = 1;
            break;
        case 1:
            if (func_02082d64(&data_0210f110, 0) != 0) {
                if (func_02027f50(arg0 + 0xC) != 0) {
                    if (M2C_FIELD(arg0, f32 *, 0x538) > 0.35f) {
                        func_02027f04(arg0 + 0xC, 0);
                    } else {
                        temp_r0_2 = arg0 + 0xC;
                        if (M2C_FIELD(arg0, f32 *, 0x538) > 0.15f) {
                            func_02027f04(temp_r0_2, 1);
                        } else {
                            func_02027f04(temp_r0_2, 2);
                        }
                    }
                }
                var_r4 = 2;
            }
            break;
    }
    return var_r4;
}

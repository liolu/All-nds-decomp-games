#include "m2c.h"

M2C_UNK func_02026c20();             /* extern */
M2C_UNK func_02026e68();             /* extern */
s32 func_02026eb4();                          /* extern */
s32 func_02081550();              /* extern */
extern M2C_UNK data_0210bc08;

s32 func_ov006_021fdabc(void *arg0) {
    s16 temp_r0;
    s32 var_r4;
    void *temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2AA);
    var_r4  = 0;
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_02026c20(arg0 + 0xC, 0x3C);
            M2C_FIELD(arg0, s16 *, 0x2AA) = 1;
            break;
        case 1:
            if (func_02081550(&data_0210bc08, 0) != 0) {
                if (func_02026eb4(arg0 + 0xC) != 0) {
                    if (M2C_FIELD(arg0, f32 *, 0x538) > 0.35f) {
                        func_02026e68(arg0 + 0xC, 0);
                    } else {
                        temp_r0_2 = arg0 + 0xC;
                        if (M2C_FIELD(arg0, f32 *, 0x538) > 0.15f) {
                            func_02026e68(temp_r0_2, 1);
                        } else {
                            func_02026e68(temp_r0_2, 2);
                        }
                    }
                }
                var_r4 = 2;
            }
            break;
    }
    return var_r4;
}

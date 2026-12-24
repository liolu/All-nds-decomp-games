#include "m2c.h"

M2C_UNK func_02026bdc();             /* extern */
M2C_UNK func_02026c20();             /* extern */
s32 func_02081550();              /* extern */
extern M2C_UNK data_0210bc08;

s32 func_ov004_021fe3c0(void *arg0) {
    s16 temp_r1;
    s32 temp_r1_2;
    s32 var_r4;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x2AA);
    var_r4  = 0;
    switch (temp_r1) {                              /* irregular */
        case 0:
            func_02026c20(arg0 + 0xC, 0x3C);
            M2C_FIELD(arg0, s16 *, 0x2AA) = 1;
            break;
        case 1:
            if (func_02081550(&data_0210bc08, 0) != 0) {
                if (M2C_FIELD(arg0, s16 *, 0x2AC) == -1) {
                    M2C_FIELD(arg0, s32 *, 0x2F0) = 0x1E;
                    M2C_FIELD(arg0, s16 *, 0x2AA) = 2;
                } else {
                    func_02026bdc(arg0 + 0xC, 0x3C);
                    M2C_FIELD(arg0, s16 *, 0x2A8) = (s16) M2C_FIELD(arg0, s16 *, 0x2AC);
                    M2C_FIELD(arg0, s16 *, 0x2AC) = -1;
                    M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
                }
            }
            break;
        case 2:
            temp_r1_2                     = M2C_FIELD(arg0, s32 *, 0x2F0) - 1;
            M2C_FIELD(arg0, s32 *, 0x2F0) = temp_r1_2;
            if (temp_r1_2 <= 0) {
                M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
                var_r4                        = 2;
            }
            break;
    }
    return var_r4;
}

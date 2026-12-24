#include "m2c.h"

M2C_UNK func_020264d8();             /* extern */
M2C_UNK func_02026c20();             /* extern */
s32 func_02081550();              /* extern */
M2C_UNK func_ov020_021fe5bc();                /* extern */
M2C_UNK func_ov020_02201780();                /* extern */
M2C_UNK func_ov020_022018d0();                /* extern */
extern M2C_UNK data_0210bc08;

s32 func_ov020_021fe458(void *arg0) {
    s16 temp_r0;
    s32 var_r4;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2AE);
    var_r4  = 0;
    switch (temp_r0) {                              /* irregular */
        case 0:
            M2C_FIELD(arg0, s16 *, 0x2AE) = 1;
            func_02026c20(arg0 + 0xC, 0x3C);
            func_020264d8(arg0 + 0xC, -1);
            break;
        case 1:
            if (func_02081550(&data_0210bc08, 0) != 0) {
                if (M2C_FIELD(arg0, s16 *, 0x2B2) == -1) {
                    var_r4 = 2;
                } else {
                    M2C_FIELD(arg0, s16 *, 0x2AE) = 0;
                    if (M2C_FIELD(arg0, s16 *, 0x2B2) == 3) {
                        M2C_FIELD(arg0, s16 *, 0x2AC) = 2;
                        M2C_FIELD(arg0, s32 *, 0x308) = 1;
                        func_ov020_022018d0(arg0);
                    } else {
                        M2C_FIELD(arg0, s16 *, 0x2AC) = 5;
                        M2C_FIELD(arg0, s32 *, 0x308) = 0;
                        func_ov020_021fe5bc(arg0);
                        func_ov020_02201780(arg0);
                    }
                }
            }
            break;
    }
    return var_r4;
}

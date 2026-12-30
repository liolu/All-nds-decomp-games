#include "m2c.h"

M2C_UNK func_02026ed4();             /* extern */
M2C_UNK func_02027698();             /* extern */
s32 func_02082270();              /* extern */
M2C_UNK func_ov020_021fefc4();                /* extern */
M2C_UNK func_ov020_02202140();                /* extern */
M2C_UNK func_ov020_02202290();                /* extern */
extern M2C_UNK data_0210c074;

s32 func_ov020_021fee60(void *arg0) {
    s16 temp_r0;
    s32 var_r4;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2AE);
    var_r4  = 0;
    switch (temp_r0) {                              /* irregular */
        case 0:
            M2C_FIELD(arg0, s16 *, 0x2AE) = 1;
            func_02027698(arg0 + 0xC, 0x3C);
            func_02026ed4(arg0 + 0xC, -1);
            break;
        case 1:
            if (func_02082270(&data_0210c074, 0) != 0) {
                if (M2C_FIELD(arg0, s16 *, 0x2B2) == -1) {
                    var_r4 = 2;
                } else {
                    M2C_FIELD(arg0, s16 *, 0x2AE) = 0;
                    if (M2C_FIELD(arg0, s16 *, 0x2B2) == 3) {
                        M2C_FIELD(arg0, s16 *, 0x2AC) = 2;
                        M2C_FIELD(arg0, s32 *, 0x308) = 1;
                        func_ov020_02202290(arg0);
                    } else {
                        M2C_FIELD(arg0, s16 *, 0x2AC) = 5;
                        M2C_FIELD(arg0, s32 *, 0x308) = 0;
                        func_ov020_021fefc4(arg0);
                        func_ov020_02202140(arg0);
                    }
                }
            }
            break;
    }
    return var_r4;
}

#include "m2c.h"

M2C_UNK func_02027530();             /* extern */
M2C_UNK func_02027cbc();             /* extern */
s32 func_02082d64();              /* extern */
M2C_UNK func_ov020_02201b3c();                /* extern */
M2C_UNK func_ov020_02204d00();                /* extern */
M2C_UNK func_ov020_02204e50();                /* extern */
extern M2C_UNK data_0210f110;

s32 func_ov020_022019d8(void *arg0) {
    s16 temp_r0;
    s32 var_r4;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2AE);
    var_r4  = 0;
    switch (temp_r0) {                              /* irregular */
        case 0:
            M2C_FIELD(arg0, s16 *, 0x2AE) = 1;
            func_02027cbc(arg0 + 0xC, 0x3C);
            func_02027530(arg0 + 0xC, -1);
            break;
        case 1:
            if (func_02082d64(&data_0210f110, 0) != 0) {
                if (M2C_FIELD(arg0, s16 *, 0x2B2) == -1) {
                    var_r4 = 2;
                } else {
                    M2C_FIELD(arg0, s16 *, 0x2AE) = 0;
                    if (M2C_FIELD(arg0, s16 *, 0x2B2) == 3) {
                        M2C_FIELD(arg0, s16 *, 0x2AC) = 2;
                        M2C_FIELD(arg0, s32 *, 0x308) = 1;
                        func_ov020_02204e50(arg0);
                    } else {
                        M2C_FIELD(arg0, s16 *, 0x2AC) = 5;
                        M2C_FIELD(arg0, s32 *, 0x308) = 0;
                        func_ov020_02201b3c(arg0);
                        func_ov020_02204d00(arg0);
                    }
                }
            }
            break;
    }
    return var_r4;
}

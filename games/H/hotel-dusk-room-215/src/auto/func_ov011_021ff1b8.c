#include "m2c.h"

M2C_UNK func_0200a2f0(); /* extern */
M2C_UNK func_020264d8();             /* extern */
M2C_UNK func_02026c20();             /* extern */
s32 func_02081550();              /* extern */
extern M2C_UNK data_020fdc60;
extern M2C_UNK data_0210bc08;

s32 func_ov011_021ff1b8(void *arg0) {
    s16 temp_r0;
    s32 var_r4;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2AE);
    var_r4  = 0;
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_02026c20(arg0 + 0xC, 0x3C);
            func_020264d8(arg0 + 0xC, -1);
            func_0200a2f0(&data_020fdc60, -1, 0xA, 8);
            M2C_FIELD(arg0, s16 *, 0x2AE) = 1;
            break;
        case 1:
            if (func_02081550(&data_0210bc08, 0) != 0) {
                var_r4 = 2;
            }
            break;
    }
    return var_r4;
}

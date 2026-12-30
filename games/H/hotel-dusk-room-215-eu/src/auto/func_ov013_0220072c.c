#include "m2c.h"

M2C_UNK func_0200a0f4(); /* extern */
M2C_UNK func_02027530();             /* extern */
s32 func_02027854();                 /* extern */
s32 func_0202788c();                    /* extern */
M2C_UNK func_02027cbc();             /* extern */
s32 func_02027f2c();                             /* extern */
s32 func_02082d64();              /* extern */
M2C_UNK func_0208f5c4();          /* extern */
extern M2C_UNK data_02101140;
extern M2C_UNK data_0210ac48;
extern M2C_UNK data_0210f110;

s32 func_ov013_0220072c(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;

    var_r4 = 0;
    if ((func_0202788c(arg0 + 0xC, 5) != 0) && (func_02027f2c(arg0 + 0xC) != 0) && (M2C_FIELD(arg0, u8 *, 0x6FC) == 0)) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x318);
        if ((temp_r0 != 4) && (temp_r0 != 1)) {
            if ((M2C_FIELD(arg0, s32 *, 0x320) == 0) && (func_02027854(arg0 + 0xC, 5) != 0)) {
                func_0200a0f4(&data_02101140, 2, 8);
                M2C_FIELD(arg0, s8 *, 0x2AA)  = 1;
                M2C_FIELD(arg0, s32 *, 0x320) = 1;
                func_02027530(arg0 + 0xC, -1);
            }
        }
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x320);
    switch (temp_r0_2) {                            /* irregular */
        case 0:
            break;
        case 1:
            func_02027cbc(arg0 + 0xC, 0x3C);
            M2C_FIELD(arg0, s32 *, 0x320) = 2;
            break;
        case 2:
            if (func_02082d64(&data_0210f110, 0) != 0) {
                M2C_FIELD(arg0, s32 *, 0x320) = 0;
                func_0208f5c4(&data_0210ac48, 0x10);
                var_r4 = 2;
            }
            break;
    }
    return var_r4;
}

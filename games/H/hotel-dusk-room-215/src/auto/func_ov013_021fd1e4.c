#include "m2c.h"

M2C_UNK func_0200a060(); /* extern */
M2C_UNK func_020264d8();             /* extern */
s32 func_020267b8();                 /* extern */
s32 func_020267f0();                    /* extern */
M2C_UNK func_02026c20();             /* extern */
s32 func_02026e90();                             /* extern */
s32 func_02081550();              /* extern */
M2C_UNK func_0208dc80();          /* extern */
extern M2C_UNK data_020fdc60;
extern M2C_UNK data_02107740;
extern M2C_UNK data_0210bc08;

s32 func_ov013_021fd1e4(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;

    var_r4 = 0;
    if ((func_020267f0(arg0 + 0xC, 5) != 0) && (func_02026e90(arg0 + 0xC) != 0) && (M2C_FIELD(arg0, u8 *, 0x6FC) == 0)) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x318);
        if ((temp_r0 != 4) && (temp_r0 != 1)) {
            if ((M2C_FIELD(arg0, s32 *, 0x320) == 0) && (func_020267b8(arg0 + 0xC, 5) != 0)) {
                func_0200a060(&data_020fdc60, 2, 8);
                M2C_FIELD(arg0, s8 *, 0x2AA)  = 1;
                M2C_FIELD(arg0, s32 *, 0x320) = 1;
                func_020264d8(arg0 + 0xC, -1);
            }
        }
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x320);
    switch (temp_r0_2) {                            /* irregular */
        case 0:
            break;
        case 1:
            func_02026c20(arg0 + 0xC, 0x3C);
            M2C_FIELD(arg0, s32 *, 0x320) = 2;
            break;
        case 2:
            if (func_02081550(&data_0210bc08, 0) != 0) {
                M2C_FIELD(arg0, s32 *, 0x320) = 0;
                func_0208dc80(&data_02107740, 0x10);
                var_r4 = 2;
            }
            break;
    }
    return var_r4;
}

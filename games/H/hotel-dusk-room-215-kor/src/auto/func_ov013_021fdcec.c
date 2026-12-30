#include "m2c.h"

M2C_UNK func_0200a038(); /* extern */
M2C_UNK func_02026ed4();             /* extern */
s32 func_02027230();                 /* extern */
s32 func_02027268();                    /* extern */
M2C_UNK func_02027698();             /* extern */
s32 func_02027908();                             /* extern */
s32 func_02082270();              /* extern */
M2C_UNK func_0208f618();          /* extern */
extern M2C_UNK data_020fe0a0;
extern M2C_UNK data_02107bac;
extern M2C_UNK data_0210c074;

s32 func_ov013_021fdcec(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;

    var_r4 = 0;
    if ((func_02027268(arg0 + 0xC, 5) != 0) && (func_02027908(arg0 + 0xC) != 0) && (M2C_FIELD(arg0, u8 *, 0x6FC) == 0)) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x318);
        if ((temp_r0 != 4) && (temp_r0 != 1)) {
            if ((M2C_FIELD(arg0, s32 *, 0x320) == 0) && (func_02027230(arg0 + 0xC, 5) != 0)) {
                func_0200a038(&data_020fe0a0, 2, 8);
                M2C_FIELD(arg0, s8 *, 0x2AA)  = 1;
                M2C_FIELD(arg0, s32 *, 0x320) = 1;
                func_02026ed4(arg0 + 0xC, -1);
            }
        }
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x320);
    switch (temp_r0_2) {                            /* irregular */
        case 0:
            break;
        case 1:
            func_02027698(arg0 + 0xC, 0x3C);
            M2C_FIELD(arg0, s32 *, 0x320) = 2;
            break;
        case 2:
            if (func_02082270(&data_0210c074, 0) != 0) {
                M2C_FIELD(arg0, s32 *, 0x320) = 0;
                func_0208f618(&data_02107bac, 0x10);
                var_r4 = 2;
            }
            break;
    }
    return var_r4;
}

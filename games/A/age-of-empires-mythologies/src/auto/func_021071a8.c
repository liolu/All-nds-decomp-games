/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021063d0();                            /* extern */
M2C_UNK func_021063ec();               /* extern */
M2C_UNK func_0210642c();                            /* extern */
M2C_UNK func_0210644c();                            /* extern */
s32 func_02106ebc();                             /* extern */
s32 func_02106f4c();                        /* extern */
extern M2C_UNK data_0216165c;

s32 func_021071a8(u32 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r4;
    u32 temp_r1;

    func_0210642c();
    func_021063d0();
    if (arg1 == 1) {
        func_021063ec(0x44, 0x43, M2C_FIELD(&data_0216165c, s32 *, 0x20));
    } else {
        func_021063ec(0x44, 0x43, -1);
    }
    var_r4 = 0;
loop_4:
    temp_r0 = func_02106f4c(func_02106ebc(arg1), var_r4);
    if (temp_r0 == 0) {
        var_r4 += 1;
        if (var_r4 < 4) {
            goto loop_4;
        }
    }
    func_0210644c();
    if (temp_r0 == 2) {
        *arg0                                  = (u32) M2C_FIELD(&data_0216165c, u32 *, 0x4C) >> 1;
        M2C_FIELD(&data_0216165c, u32 *, 0x38) = (u32) ((u32) (M2C_FIELD(&data_0216165c, u32 *, 0x4C) * 3) >> 3);
        return 1;
    }
    temp_r1                                = (u32) M2C_FIELD(&data_0216165c, u32 *, 0x38) >> 1;
    M2C_FIELD(&data_0216165c, u32 *, 0x38) = temp_r1;
    *arg0                                  = temp_r1;
    switch (arg1) {                                 /* irregular */
        case 1:
            if (temp_r1 < 0x3CU) {
                *arg0                                  = 1;
                M2C_FIELD(&data_0216165c, u32 *, 0x38) = (u32) ((u32) M2C_FIELD(&data_0216165c, u32 *, 0x4C) >> 3);
            }
            break;
        case 2:
            if (temp_r1 < 0x3CU) {
                *arg0 = 1;
            }
            break;
    }
    return 0;
}

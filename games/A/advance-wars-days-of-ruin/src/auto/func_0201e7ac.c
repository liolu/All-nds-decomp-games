#include "m2c.h"

M2C_UNK func_0201d164();                            /* extern */
M2C_UNK func_0201d190();       /* extern */
M2C_UNK func_0201d1f0();                            /* extern */
M2C_UNK func_0201d224();                            /* extern */
s32 func_0201e2fc();                             /* extern */
s32 func_0201e404();                        /* extern */
extern M2C_UNK data_02137290;

s32 func_0201e7ac(u32 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r7;
    u32 temp_r1;

    func_0201d1f0();
    func_0201d164();
    if (arg1 == 1) {
        func_0201d190(0x44, 0x43, M2C_FIELD(&data_02137290, s32 *, 0x20));
    } else {
        func_0201d190(0x44, 0x43, -1);
    }
    var_r7 = 0;
loop_4:
    temp_r0 = func_0201e404(func_0201e2fc(arg1), var_r7);
    if (temp_r0 == 0) {
        var_r7 += 1;
        if (var_r7 < 4) {
            goto loop_4;
        }
    }
    func_0201d224();
    if (temp_r0 == 2) {
        *arg0                                  = (u32) M2C_FIELD(&data_02137290, u32 *, 0x4C) >> 1;
        M2C_FIELD(&data_02137290, u32 *, 0x38) = (u32) ((u32) (M2C_FIELD(&data_02137290, u32 *, 0x4C) * 3) >> 3);
        return 1;
    }
    temp_r1                                = (u32) M2C_FIELD(&data_02137290, u32 *, 0x38) >> 1;
    M2C_FIELD(&data_02137290, u32 *, 0x38) = temp_r1;
    *arg0                                  = temp_r1;
    switch (arg1) {                                 /* irregular */
        case 1:
            if (temp_r1 < 0x3CU) {
                *arg0                                  = 1;
                M2C_FIELD(&data_02137290, u32 *, 0x38) = (u32) ((u32) M2C_FIELD(&data_02137290, u32 *, 0x4C) >> 3);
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

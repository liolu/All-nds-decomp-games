/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0212902c();                            /* extern */
M2C_UNK func_02129048();               /* extern */
M2C_UNK func_02129088();                            /* extern */
M2C_UNK func_021290a8();                            /* extern */
s32 func_02129b18();                             /* extern */
s32 func_02129ba8();                        /* extern */
extern M2C_UNK data_021f39cc;

s32 func_02129e04(u32 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r4;
    u32 temp_r1;

    func_02129088();
    func_0212902c();
    if (arg1 == 1) {
        func_02129048(0x44, 0x43, M2C_FIELD(&data_021f39cc, s32 *, 0x20));
    } else {
        func_02129048(0x44, 0x43, -1);
    }
    var_r4 = 0;
loop_4:
    temp_r0 = func_02129ba8(func_02129b18(arg1), var_r4);
    if (temp_r0 == 0) {
        var_r4 += 1;
        if (var_r4 < 4) {
            goto loop_4;
        }
    }
    func_021290a8();
    if (temp_r0 == 2) {
        *arg0                                  = (u32) M2C_FIELD(&data_021f39cc, u32 *, 0x4C) >> 1;
        M2C_FIELD(&data_021f39cc, u32 *, 0x38) = (u32) ((u32) (M2C_FIELD(&data_021f39cc, u32 *, 0x4C) * 3) >> 3);
        return 1;
    }
    temp_r1                                = (u32) M2C_FIELD(&data_021f39cc, u32 *, 0x38) >> 1;
    M2C_FIELD(&data_021f39cc, u32 *, 0x38) = temp_r1;
    *arg0                                  = temp_r1;
    switch (arg1) {                                 /* irregular */
        case 1:
            if (temp_r1 < 0x3CU) {
                *arg0                                  = 1;
                M2C_FIELD(&data_021f39cc, u32 *, 0x38) = (u32) ((u32) M2C_FIELD(&data_021f39cc, u32 *, 0x4C) >> 3);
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

/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a6cf8();        /* extern */
s32 func_020b2658();  /* extern */
M2C_UNK func_020b27e0();         /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_0221a758;
extern M2C_UNK data_ov000_0221a830;
extern M2C_UNK data_ov000_0221af58;

void func_020bf9f0(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r4;
    s32 var_r2;
    s32 temp_r4;
    M2C_UNK *var_r6;
    M2C_UNK *var_r5;
    s32 sp0[3];

    temp_r4 = M2C_FIELD(&data_ov000_0221af58, s32 *, 0x68);
    if (arg1 == 0) {
        M2C_FIELD(&data_ov000_0221af58, s32 *, 0x68) = -1;
    } else {
        func_020a6cf8(sp0, &data_021ec67c);
        M2C_FIELD(&data_ov000_0221af58, s32 *, 0x68) = func_020b2658(&data_ov000_0221a758, sp0, 0, arg2);
    }
    if ((temp_r4 != M2C_FIELD(&data_ov000_0221af58, s32 *, 0x68)) || (M2C_FIELD(&data_ov000_0221af58, s32 *, 0x68) == -1)) {
        var_r5 = &data_ov000_0221a758;
        var_r4 = 0;
        if ((s32) M2C_FIELD(&data_ov000_0221a758, s32 *, 0x1C) > 0) {
            var_r6 = &data_ov000_0221a830;
            do {
                if (M2C_FIELD(var_r5, s32 *, 0x110) != 3) {
                    if (var_r4 == M2C_FIELD(&data_ov000_0221af58, s32 *, 0x68)) {
                        var_r2 = 1;
                    } else {
                        var_r2 = 0;
                    }
                    func_020b27e0(var_r6, 1, var_r2);
                }
                var_r4 += 1;
                var_r5 = (M2C_UNK *) ((s8 *) var_r5 + 0x5C);
                var_r6 = (M2C_UNK *) ((s8 *) var_r6 + 0x5C);
            } while (var_r4 < (s32) M2C_FIELD(&data_ov000_0221a758, s32 *, 0x1C));
        }
    }
}

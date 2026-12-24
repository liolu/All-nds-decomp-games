/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02054564();                 /* extern */
M2C_UNK func_020569a0(); /* extern */
extern M2C_UNK data_021e2360;
extern M2C_UNK data_ov150_02235468;

void *func_ov150_02234cc0(void *arg0) {
    u32 var_r5;
    u8 temp_r1;
    void *var_r6;
    void *var_r7;

    func_02054564(arg0, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov150_02235468;
    temp_r1                        = M2C_FIELD(arg0, u8 *, 0x19C);
    M2C_FIELD(arg0, u8 *, 0x19C)   = (u8) (temp_r1 + 1);
    func_020569a0(arg0 + 0xA0, temp_r1, arg0, 0x10, &data_021e2360);
    var_r5                        = 0;
    M2C_FIELD(arg0, u8 *, 0x19C)  = 0x4FU;
    M2C_FIELD(arg0, s32 *, 0x1A8) = 0;
    var_r6                        = arg0;
    var_r7                        = arg0;
    do {
        M2C_FIELD(var_r6, s32 *, 0x1A0) = 0;
        M2C_FIELD(var_r7, s16 *, 0x1AC) = 0;
        M2C_FIELD(var_r7, s16 *, 0x1B0) = 0;
        var_r5 += 1;
        var_r6 += 4;
        var_r7 += 2;
    } while (var_r5 < 2U);
    return arg0;
}

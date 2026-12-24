/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02054564();                 /* extern */
extern M2C_UNK data_ov190_022367b4;

void *func_ov190_02234cc0(void *arg0) {
    u32 var_r3;
    u32 var_r5;
    void *temp_r3;
    void *var_r6;
    void *var_r7;

    func_02054564(arg0, 0x1E);
    var_r5                         = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov190_022367b4;
    M2C_FIELD(arg0, s8 *, 0xA0)    = 0x4F;
    M2C_FIELD(arg0, s8 *, 0xA1)    = 0;
    M2C_FIELD(arg0, s16 *, 0xA2)   = 0;
    M2C_FIELD(arg0, s32 *, 0xA4)   = 0;
    M2C_FIELD(arg0, s32 *, 0x700)  = 0;
    M2C_FIELD(arg0, s32 *, 0x704)  = 0;
    M2C_FIELD(arg0, s32 *, 0x708)  = 0;
    M2C_FIELD(arg0, s32 *, 0x710)  = 0;
    M2C_FIELD(arg0, s32 *, 0x714)  = 0;
    var_r6                         = arg0;
    do {
        temp_r3                         = arg0 + var_r5;
        M2C_FIELD(temp_r3, s8 *, 0x42E) = 0;
        M2C_FIELD(temp_r3, s8 *, 0x42C) = 0;
        var_r3                          = 0;
        var_r7                          = var_r6;
    loop_2:
        var_r3 += 1;
        M2C_FIELD(var_r7, s32 *, 0x408) = 0;
        var_r7 += 4;
        if (var_r3 < 2U) {
            goto loop_2;
        }
        var_r5 += 1;
        var_r6 += 8;
    } while (var_r5 < 2U);
    M2C_FIELD(arg0, s8 *, 0x428) = 2;
    M2C_FIELD(arg0, s8 *, 0x429) = 3;
    M2C_FIELD(arg0, s8 *, 0x42A) = 1;
    M2C_FIELD(arg0, s8 *, 0x42B) = 2;
    return arg0;
}

/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02054564();                 /* extern */
extern M2C_UNK data_ov183_02235928;

void *func_ov183_02234cc0(void *arg0) {
    s32 *temp_r1;
    s32 var_r0;
    void *var_r5;

    func_02054564(arg0, 0x4E);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov183_02235928;
    M2C_FIELD(arg0, s8 *, 0xA0)    = 0x4F;
    var_r0                         = 0;
    M2C_FIELD(arg0, s8 *, 0xA1)    = 0;
    M2C_FIELD(arg0, s8 *, 0xA2)    = 0;
    M2C_FIELD(arg0, s32 *, 0xA4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xA8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xAC)   = 0;
    M2C_FIELD(arg0, s32 *, 0xB0)   = 0;
    M2C_FIELD(arg0, s32 *, 0xD8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xDC)   = 0;
    M2C_FIELD(arg0, s8 *, 0xE0)    = 0;
    M2C_FIELD(arg0, s16 *, 0xE2)   = 0;
    var_r5                         = arg0;
    do {
        M2C_FIELD(var_r5, s32 *, 0xB4) = 0;
        temp_r1                        = var_r5 + 0xC0;
        var_r0 += 1;
        var_r5 += 4;
        *temp_r1 = 0x1800;
    } while (var_r0 < 3);
    return arg0;
}

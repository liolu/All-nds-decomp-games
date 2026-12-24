/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020546f8();                 /* extern */
M2C_UNK func_020a1074();                      /* extern */
extern M2C_UNK data_ov185_02235988;

void *func_ov185_02234cc0(void *arg0) {
    s32 var_r2;
    void *var_r3;

    func_020546f8(arg0, 0x17);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov185_02235988;
    M2C_FIELD(arg0, s32 *, 0x1EC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1F0)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1F8)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1FC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x200)  = 0;
    M2C_FIELD(arg0, s8 *, 0x204)   = 0;
    M2C_FIELD(arg0, s8 *, 0x205)   = 0;
    func_020a1074(arg0 + 0x208);
    var_r2                         = 0;
    var_r3                         = arg0;
    M2C_FIELD(arg0, s32 *, 0x2A84) = 0;
    do {
        var_r2 += 1;
        M2C_FIELD(var_r3, s32 *, 0x2A88) = 0;
        var_r3 += 4;
    } while (var_r2 < 6);
    return arg0;
}

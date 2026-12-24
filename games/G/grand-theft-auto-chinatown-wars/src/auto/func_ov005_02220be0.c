/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0209eef4();                 /* extern */
M2C_UNK func_020a1054();                      /* extern */
M2C_UNK func_ov005_02221c78();                /* extern */
extern M2C_UNK data_ov005_02221ef4;

void *func_ov005_02220be0(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    void *var_r3;

    func_0209eef4(arg0, 5);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov005_02221ef4;
    M2C_FIELD(arg0, s32 *, 0x6C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x70)   = 0;
    func_ov005_02221c78(arg0 + 0x74);
    func_020a1054(arg0 + 0xC8);
    M2C_FIELD(arg0, s32 *, 0x14C)  = arg1;
    M2C_FIELD(arg0, s32 *, 0x150)  = arg2;
    var_r2                         = 0;
    M2C_FIELD(arg0, s32 *, 0x154)  = 0;
    M2C_FIELD(arg0, s32 *, 0x160)  = 0;
    M2C_FIELD(arg0, s32 *, 0x164)  = 0;
    M2C_FIELD(arg0, void **, 0x60) = (void *) (arg0 + 0x74);
    var_r3                         = arg0;
    do {
        var_r2 += 1;
        M2C_FIELD(var_r3, s32 *, 0x158) = 0;
        var_r3 += 4;
    } while (var_r2 < 2);
    return arg0;
}

/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02079834();                            /* extern */
extern M2C_UNK data_020a6c10;
extern M2C_UNK data_020ab2e4;

void *func_02049150(void *arg0, u32 arg1) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 var_r2;
    s32 var_r2_2;
    s32 var_r3;
    s32 var_r3_2;
    void *var_r6;
    void *var_r6_2;

    func_02079834();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a6c10;
    var_r2                         = 4;
    var_r3                         = 0;
    var_r6                         = arg0 + 0x10;
    do {
        var_r6 -= 4;
        temp_r1 = M2C_FIELD(var_r6, s32 *, 8);
        var_r2 -= 1;
        if (var_r3 == temp_r1) {
            M2C_FIELD(var_r6, s32 *, 8) = 0x5D6EFA88;
        } else {
            var_r3 = temp_r1;
        }
    } while (var_r2 > 0);
    M2C_FIELD(arg0, u32 *, 0x18)   = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ab2e4;
    var_r3_2                       = 4;
    var_r2_2                       = 0;
    var_r6_2                       = arg0 + 0x10;
    do {
        var_r6_2 -= 4;
        temp_r1_2 = M2C_FIELD(var_r6_2, s32 *, 8);
        var_r3_2 -= 1;
        if (var_r2_2 == temp_r1_2) {
            M2C_FIELD(var_r6_2, s32 *, 8) = 0xEFDA9E8A;
        } else {
            var_r2_2 = temp_r1_2;
        }
    } while (var_r3_2 > 0);
    switch (arg1) {                                 /* irregular */
        case 0x7952B1D:
            M2C_FIELD(arg0, s32 *, 0x124) = 0xB73394D2;
            break;
        case 0x102D2AB2:
            M2C_FIELD(arg0, s32 *, 0x124) = 0xC657196A;
            break;
        case 0xF80B04DC:
            M2C_FIELD(arg0, s32 *, 0x124) = 0x5C71CFFE;
            break;
        case 0x3BAA1361:
            M2C_FIELD(arg0, s32 *, 0x124) = 0xF064E4D4;
            break;
    }
    return arg0;
}

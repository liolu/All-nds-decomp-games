/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02079834();                            /* extern */
extern M2C_UNK data_020a6358;
extern M2C_UNK data_020a6c10;
extern M2C_UNK data_020ab5c4;

void *func_02049288(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 var_r2;
    s32 var_r2_2;
    s32 var_r2_3;
    s32 var_r3;
    s32 var_r3_2;
    s32 var_r3_3;
    void *var_r4;
    void *var_r4_2;
    void *var_r6;

    func_02079834();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a6c10;
    var_r3                         = 4;
    var_r2                         = 0;
    var_r6                         = arg0 + 0x10;
    do {
        var_r6 -= 4;
        temp_r1 = M2C_FIELD(var_r6, s32 *, 8);
        var_r3 -= 1;
        if (var_r2 == temp_r1) {
            M2C_FIELD(var_r6, s32 *, 8) = 0x5D6EFA88;
        } else {
            var_r2 = temp_r1;
        }
    } while (var_r3 > 0);
    M2C_FIELD(arg0, s32 *, 0x18)   = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a6358;
    var_r3_2                       = 0;
    M2C_FIELD(arg0, s32 *, 0x160)  = 0;
    var_r2_2                       = 4;
    var_r4                         = arg0 + 0x10;
    do {
        var_r4 -= 4;
        temp_r1_2 = M2C_FIELD(var_r4, s32 *, 8);
        var_r2_2 -= 1;
        if (var_r3_2 == temp_r1_2) {
            M2C_FIELD(var_r4, s32 *, 8) = 0x0BA4905F;
        } else {
            var_r3_2 = temp_r1_2;
        }
    } while (var_r2_2 > 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ab5c4;
    var_r2_3                       = 0;
    M2C_FIELD(arg0, s32 *, 0x178)  = 0;
    M2C_FIELD(arg0, s32 *, 0x17C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x180)  = 0;
    var_r3_3                       = 4;
    var_r4_2                       = arg0 + 0x10;
    do {
        var_r4_2 -= 4;
        temp_r1_3 = M2C_FIELD(var_r4_2, s32 *, 8);
        var_r3_3 -= 1;
        if (var_r2_3 == temp_r1_3) {
            M2C_FIELD(var_r4_2, s32 *, 8) = 0x5C71CFFE;
        } else {
            var_r2_3 = temp_r1_3;
        }
    } while (var_r3_3 > 0);
    M2C_FIELD(arg0, s32 *, 0x124) = 2;
    return arg0;
}

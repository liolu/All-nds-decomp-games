/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02079834();                            /* extern */
extern M2C_UNK data_020a7748;

void *func_02049a9c(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 var_r2;
    s32 var_r2_2;
    s32 var_r3;
    s32 var_r3_2;
    void *var_r4;
    void *var_r4_2;

    func_02079834();
    var_r3                         = 4;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a7748;
    M2C_FIELD(arg0, s32 *, 0x18)   = arg1;
    var_r2                         = 0;
    var_r4                         = arg0 + 0x10;
    do {
        var_r4 -= 4;
        temp_r1 = M2C_FIELD(var_r4, s32 *, 8);
        var_r3 -= 1;
        if (var_r2 == temp_r1) {
            M2C_FIELD(var_r4, s32 *, 8) = 0xAC9DCA46;
        } else {
            var_r2 = temp_r1;
        }
    } while (var_r3 > 0);
    var_r3_2 = 4;
    var_r2_2 = 0;
    var_r4_2 = arg0 + 0x10;
    do {
        var_r4_2 -= 4;
        temp_r1_2 = M2C_FIELD(var_r4_2, s32 *, 8);
        var_r3_2 -= 1;
        if (var_r2_2 == temp_r1_2) {
            M2C_FIELD(var_r4_2, s32 *, 8) = 0x9071D1F8;
        } else {
            var_r2_2 = temp_r1_2;
        }
    } while (var_r3_2 > 0);
    return arg0;
}

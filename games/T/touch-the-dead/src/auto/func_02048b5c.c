/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02079834();                            /* extern */
extern M2C_UNK data_020aa794;

void *func_02048b5c(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r2;
    s32 var_r3;
    void *var_r4;

    func_02079834();
    var_r3                         = 4;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020aa794;
    M2C_FIELD(arg0, s32 *, 0x18)   = arg1;
    var_r2                         = 0;
    var_r4                         = arg0 + 0x10;
    do {
        var_r4 -= 4;
        temp_r1 = M2C_FIELD(var_r4, s32 *, 8);
        var_r3 -= 1;
        if (var_r2 == temp_r1) {
            M2C_FIELD(var_r4, s32 *, 8) = 0x48FBB9A6;
        } else {
            var_r2 = temp_r1;
        }
    } while (var_r3 > 0);
    return arg0;
}

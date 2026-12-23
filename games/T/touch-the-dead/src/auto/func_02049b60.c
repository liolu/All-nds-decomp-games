/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02079834();                            /* extern */
M2C_UNK func_02099370(); /* extern */
extern M2C_UNK data_020aa2e4;
extern M2C_UNK func_020088d4;
extern M2C_UNK func_02048e9c;

void *func_02049b60(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r2;
    s32 var_r3;
    void *var_r4;

    func_02079834();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020aa2e4;
    func_02099370(arg0 + 0x12C, 3, 4, &func_02048e9c, &func_020088d4);
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    var_r3                       = 4;
    var_r2                       = 0;
    var_r4                       = arg0 + 0x10;
    do {
        var_r4 -= 4;
        temp_r1 = M2C_FIELD(var_r4, s32 *, 8);
        var_r3 -= 1;
        if (var_r2 == temp_r1) {
            M2C_FIELD(var_r4, s32 *, 8) = 0x1C6E3518;
        } else {
            var_r2 = temp_r1;
        }
    } while (var_r3 > 0);
    return arg0;
}

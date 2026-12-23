/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0206d448();                                /* extern */
M2C_UNK func_0207c968();                 /* extern */
extern void *data_020a5c70;

void func_0207ba74(void *arg0) {
    void *var_r4;

    var_r4 = arg0;
    if (var_r4 == NULL) {
        var_r4 = data_020a5c70;
    }
    if (M2C_FIELD(var_r4, s32 *, 0xBC) != 0) {
        if ((u32) (func_0206d448() - M2C_FIELD(var_r4, s32 *, 0xAC)) < 0x2710U) {
            M2C_FIELD(var_r4, s32 *, 0xB4) = 1;
            return;
        }
        func_0207c968(var_r4, 1);
        M2C_FIELD(var_r4, s32 *, 0xB4) = 0;
    }
}

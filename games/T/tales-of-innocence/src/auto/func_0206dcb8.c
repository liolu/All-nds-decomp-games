/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201e47c();                         /* extern */
M2C_UNK func_0203a6b0();                    /* extern */
extern s32 data_02106a68;

void func_0206dcb8(void *arg0) {
    s32 var_r4;
    void *var_r5;

    func_0203a6b0(data_02106a68, M2C_FIELD(arg0, s32 *, 0x40));
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    func_0203a6b0(data_02106a68, M2C_FIELD(arg0, s32 *, 0x3C));
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    var_r4                       = 0xD;
    var_r5                       = arg0 + 0x34;
    do {
        func_0201e47c(M2C_FIELD(var_r5, s32 *, 4));
        M2C_FIELD(var_r5, s32 *, 4) = 0;
        var_r5 -= 4;
        var_r4 -= 1;
    } while (var_r4 >= 0);
}

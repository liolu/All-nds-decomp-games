/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201e47c();                         /* extern */
M2C_UNK func_020345d0();                         /* extern */
M2C_UNK func_02038614();                         /* extern */
M2C_UNK func_0203a304();                    /* extern */
extern s32 data_02106a68;

void func_0203d764(void *arg0) {
    s32 var_r4;
    void *var_r5;

    func_0203a304(data_02106a68, M2C_FIELD(arg0, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 0) = 0;
    func_020345d0(M2C_FIELD(arg0, s32 *, 0x28));
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    func_020345d0(M2C_FIELD(arg0, s32 *, 0x24));
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    var_r4                       = 5;
    var_r5                       = arg0 + 0x14;
    do {
        func_0201e47c(M2C_FIELD(var_r5, s32 *, 0xC));
        M2C_FIELD(var_r5, s32 *, 0xC) = 0;
        var_r5 -= 4;
        var_r4 -= 1;
    } while (var_r4 >= 0);
    func_02038614(M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 8) = 0;
    func_02038614(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

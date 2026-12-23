/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201e47c();                         /* extern */
M2C_UNK func_0201f42c();                      /* extern */
M2C_UNK func_02033910();                         /* extern */
M2C_UNK func_020345d0();                         /* extern */
M2C_UNK func_02038614();                         /* extern */
M2C_UNK func_0203a410();                    /* extern */
M2C_UNK func_0205ba88();                            /* extern */
M2C_UNK func_0205cf18();                      /* extern */
extern s32 data_02106a68;

void func_0201f878(void *arg0) {
    s32 var_r4;
    void *var_r5;

    func_0201e47c(M2C_FIELD(arg0, s32 *, 0x690));
    M2C_FIELD(arg0, s32 *, 0x690) = 0;
    func_0205cf18(arg0 + 0x664);
    func_0203a410(data_02106a68, M2C_FIELD(arg0, s32 *, 0x660));
    M2C_FIELD(arg0, s32 *, 0x660) = 0;
    func_02038614(M2C_FIELD(arg0, s32 *, 0x65C));
    M2C_FIELD(arg0, s32 *, 0x65C) = 0;
    func_02038614(M2C_FIELD(arg0, s32 *, 0x658));
    M2C_FIELD(arg0, s32 *, 0x658) = 0;
    var_r4                        = 5;
    var_r5                        = arg0 + 0x14;
    do {
        func_02033910(M2C_FIELD(var_r5, s32 *, 0x640));
        M2C_FIELD(var_r5, s32 *, 0x640) = 0;
        var_r5 -= 4;
        var_r4 -= 1;
    } while (var_r4 >= 0);
    func_0201f42c(arg0);
    func_0205ba88();
    func_020345d0(M2C_FIELD(arg0, s32 *, 0x694));
    M2C_FIELD(arg0, s32 *, 0x694) = 0;
}

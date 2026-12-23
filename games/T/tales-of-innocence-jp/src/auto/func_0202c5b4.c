/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201e47c();                         /* extern */
M2C_UNK func_0203a410();                    /* extern */
extern s32 data_02106a68;

void func_0202c5b4(void *arg0) {
    s32 var_r4;
    void *var_r5;

    var_r4 = 9;
    var_r5 = arg0 + 0x24;
    do {
        func_0201e47c(M2C_FIELD(var_r5, s32 *, 0x650));
        M2C_FIELD(var_r5, s32 *, 0x650) = 0;
        var_r5 -= 4;
        var_r4 -= 1;
    } while (var_r4 >= 0);
    func_0203a410(data_02106a68, M2C_FIELD(arg0, s32 *, 0x644));
    M2C_FIELD(arg0, s32 *, 0x644) = 0;
    func_0203a410(data_02106a68, M2C_FIELD(arg0, s32 *, 0x640));
    M2C_FIELD(arg0, s32 *, 0x640) = 0;
    func_0203a410(data_02106a68, M2C_FIELD(arg0, s32 *, 0x63C));
    M2C_FIELD(arg0, s32 *, 0x63C) = 0;
}

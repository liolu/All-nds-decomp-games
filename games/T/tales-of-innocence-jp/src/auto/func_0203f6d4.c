/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201e47c();                            /* extern */
M2C_UNK func_0203574c();                      /* extern */
M2C_UNK func_0203a410();                    /* extern */
M2C_UNK func_0203a510();                    /* extern */
extern s32 data_02106a68;

void func_0203f6d4(void *arg0) {
    s32 var_r4;
    void *var_r5;

    func_0203a410(data_02106a68, M2C_FIELD(arg0, s32 *, 0x6EC));
    M2C_FIELD(arg0, s32 *, 0x6EC) = 0;
    func_0203a510(data_02106a68, M2C_FIELD(arg0, s32 *, 0x6E4));
    M2C_FIELD(arg0, s32 *, 0x6E4) = 0;
    var_r4                        = 6;
    var_r5                        = arg0 + 0x18;
    do {
        if (M2C_FIELD(var_r5, s32 *, 0x6C8) != 0) {
            func_0201e47c();
            M2C_FIELD(var_r5, s32 *, 0x6C8) = 0;
        }
        var_r5 -= 4;
        var_r4 -= 1;
    } while (var_r4 >= 0);
    func_0203574c(arg0);
}

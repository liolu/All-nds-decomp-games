/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020345d0();                            /* extern */
M2C_UNK func_0203a304();                    /* extern */
M2C_UNK func_0203a410();                    /* extern */
extern s32 data_02106a68;

void func_0205d380(void *arg0) {
    s32 var_r4;
    void *var_r5;

    var_r4 = M2C_FIELD(arg0, s32 *, 0x28C) - 1;
    if (var_r4 >= 0) {
        var_r5 = arg0 + (var_r4 * 4);
        do {
            if (M2C_FIELD(var_r5, s32 *, 0xC) != 0) {
                func_020345d0();
                M2C_FIELD(var_r5, s32 *, 0xC) = 0;
            }
            var_r5 -= 4;
            var_r4 -= 1;
        } while (var_r4 >= 0);
    }
    M2C_FIELD(arg0, s32 *, 0x28C) = 0;
    func_0203a410(data_02106a68, M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_0203a304(data_02106a68, M2C_FIELD(arg0, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 0) = 0;
}

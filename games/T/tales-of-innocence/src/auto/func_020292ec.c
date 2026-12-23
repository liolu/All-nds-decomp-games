/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201e47c();                         /* extern */
M2C_UNK func_0201f42c();                      /* extern */
M2C_UNK func_020306a8();                         /* extern */
M2C_UNK func_0203a510();                    /* extern */
M2C_UNK func_0205ba88();                            /* extern */
M2C_UNK func_0206c410();                         /* extern */
extern s32 data_02106a68;

void func_020292ec(void *arg0) {
    s32 temp_r4;
    s32 var_r4;
    void *var_r5;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x624);
    if (temp_r4 != 0) {
        if (temp_r4 != 0) {
            func_020306a8(temp_r4);
            func_0206c410(temp_r4);
        }
        M2C_FIELD(arg0, s32 *, 0x624) = 0;
    }
    var_r4 = 0;
    var_r5 = arg0;
    do {
        func_0201e47c(M2C_FIELD(var_r5, s32 *, 0x628));
        var_r4 += 1;
        M2C_FIELD(var_r5, s32 *, 0x628) = 0;
        var_r5 += 4;
    } while (var_r4 < 6);
    func_0203a510(data_02106a68, M2C_FIELD(arg0, s32 *, 0x640));
    M2C_FIELD(arg0, s32 *, 0x640) = 0;
    M2C_FIELD(arg0, s32 *, 0x608) = 0;
    func_0201f42c(arg0);
    func_0205ba88();
}

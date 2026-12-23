/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201f42c();                      /* extern */
M2C_UNK func_0202fe50();                      /* extern */
M2C_UNK func_0203a410();                    /* extern */
M2C_UNK func_0203a510();                    /* extern */
M2C_UNK func_0205ba88();                            /* extern */
extern s32 data_02106a68;

void func_0202f2f8(void *arg0) {
    s32 var_r2;
    s32 var_r3_2;
    void *var_r3;
    void *var_r5;

    func_0203a510(data_02106a68, M2C_FIELD(arg0, s32 *, 0x668));
    M2C_FIELD(arg0, s32 *, 0x668) = 0;
    func_0203a410(data_02106a68, M2C_FIELD(arg0, s32 *, 0x664));
    M2C_FIELD(arg0, s32 *, 0x664) = 0;
    var_r2                        = 3;
    var_r3                        = arg0 + 0xC;
    do {
        M2C_FIELD(var_r3, s32 *, 0x654) = 0;
        var_r3 -= 4;
        var_r2 -= 1;
    } while (var_r2 >= 0);
    func_0202fe50(arg0);
    var_r3_2 = 5;
    var_r5   = arg0 + 0x28;
    do {
        M2C_FIELD(var_r5, s32 *, 0x624) = 0;
        M2C_FIELD(var_r5, s32 *, 0x628) = 0;
        var_r5 -= 8;
        var_r3_2 -= 1;
    } while (var_r3_2 >= 0);
    func_0201f42c(arg0);
    func_0205ba88();
}

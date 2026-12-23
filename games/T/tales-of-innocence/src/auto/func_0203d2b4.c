/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020345d0();                         /* extern */
M2C_UNK func_0203a048();                    /* extern */
M2C_UNK func_0203a0c8();                         /* extern */
M2C_UNK func_0203a304();                    /* extern */
M2C_UNK func_0203a410();                    /* extern */
extern s32 data_02106a68;

void func_0203d2b4(void *arg0) {
    s32 var_r4;
    s32 var_r4_2;
    void *var_r5;
    void *var_r5_2;

    func_0203a304(data_02106a68, M2C_FIELD(arg0, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 0) = 0;
    var_r4                    = 8;
    var_r5                    = arg0 + 0x20;
    do {
        func_020345d0(M2C_FIELD(var_r5, s32 *, 0x38));
        M2C_FIELD(var_r5, s32 *, 0x38) = 0;
        var_r5 -= 4;
        var_r4 -= 1;
    } while (var_r4 >= 0);
    var_r4_2 = 0xB;
    var_r5_2 = arg0 + 0x2C;
    do {
        func_0203a048(data_02106a68, M2C_FIELD(var_r5_2, s32 *, 4));
        M2C_FIELD(var_r5_2, s32 *, 4) = 0;
        var_r5_2 -= 4;
        var_r4_2 -= 1;
    } while (var_r4_2 >= 0);
    func_0203a0c8(data_02106a68);
    func_0203a410(data_02106a68, M2C_FIELD(arg0, s32 *, 0x34));
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
}

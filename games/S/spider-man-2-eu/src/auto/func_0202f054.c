/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02015eb0();         /* extern */
M2C_UNK func_0201f468();        /* extern */
s32 func_020364b4();             /* extern */
M2C_UNK func_020372a4();              /* extern */
s32 func_0203743c();                    /* extern */
s32 func_0203a32c();                         /* extern */
extern M2C_UNK data_0207c3b0;
extern M2C_UNK data_0207c3b8;
extern M2C_UNK data_020a5458;
extern M2C_UNK data_020ad318;
extern M2C_UNK data_021601c8;

void func_0202f054(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r0;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r4;
    s32 var_r4_2;

    var_r4 = func_0203a32c(0x28);
    if (var_r4 != 0) {
        temp_r0 = func_0203a32c(0x38);
        var_r1  = temp_r0;
        if (var_r1 != 0) {
            var_r1 = func_02015eb0(temp_r0, &data_020ad318, arg1);
        }
        var_r4 = func_020364b4(var_r4, var_r1, &data_0207c3b8);
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = var_r4;
    var_r4_2                     = func_0203a32c(0x28);
    if (var_r4_2 != 0) {
        temp_r0_2 = func_0203a32c(0x38);
        var_r1_2  = temp_r0_2;
        if (var_r1_2 != 0) {
            var_r1_2 = func_02015eb0(temp_r0_2, &data_020a5458, arg1);
        }
        var_r4_2 = func_020364b4(var_r4_2, var_r1_2, &data_0207c3b0);
    }
    M2C_FIELD(arg0, s32 *, 0x18) = var_r4_2;
    var_r0                       = func_0203a32c(0x50);
    if (var_r0 != 0) {
        var_r0 = func_0203743c(var_r0, arg1);
    }
    M2C_FIELD(arg0, s32 *, 0x24) = var_r0;
    func_020372a4(M2C_FIELD(arg0, s32 *, 0x24), &data_021601c8);
    func_0201f468(arg0, M2C_FIELD(arg0, s32 *, 0x18), 1);
    func_0201f468(arg0, M2C_FIELD(arg0, s32 *, 0x1C), 1);
    func_0201f468(arg0, M2C_FIELD(arg0, s32 *, 0x24), 1);
}

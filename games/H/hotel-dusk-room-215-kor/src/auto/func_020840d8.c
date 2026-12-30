#include "m2c.h"

M2C_UNK func_02084dd0();                 /* extern */
M2C_UNK func_0209bb68();         /* extern */
extern M2C_UNK data_020f93d0;

void func_020840d8(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r4;
    void *var_r5;

    var_r4 = 0;
loop_1:
    var_r5 = ((void **) ((s8 *) arg0 + 8))[var_r4];
    if (var_r5 != 0) {
    loop_2:
        if (M2C_FIELD(var_r5, s32 *, 0x24) == arg1) {
            func_02084dd0(arg0, var_r5 + 0x28, arg2);
            M2C_FIELD(var_r5, s32 *, 0x24) = 0;
            func_0209bb68(&data_020f93d0, var_r4, M2C_FIELD(var_r5, s32 *, 0x20));
            return;
        }
        var_r5 = M2C_FIELD(var_r5, void **, 0x40);
        if (var_r5 == 0) {
            goto block_5;
        }
        goto loop_2;
    }
block_5:
    var_r4 += 1;
    if (var_r4 < 0xA) {
        goto loop_1;
    }
}

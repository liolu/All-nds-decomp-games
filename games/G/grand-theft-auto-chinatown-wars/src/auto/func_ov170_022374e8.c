/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02053864();                            /* extern */
M2C_UNK func_020b4828();                   /* extern */
s32 func_ov170_022356a4();             /* extern */
extern M2C_UNK data_021ec68c;

void func_ov170_022374e8(void *arg0, void *arg1) {
    s32 temp_r0;
    u32 var_r4;
    void *var_r5;

    var_r5 = arg0;
    func_02053864();
    var_r4 = 0;
    do {
        temp_r0 = M2C_FIELD(var_r5, s32 *, 0xF0);
        if ((temp_r0 != 0) && (func_ov170_022356a4(temp_r0, M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, s32 *, 0xC)) != 0)) {
            func_020b4828(&data_021ec68c);
        }
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 4U);
}

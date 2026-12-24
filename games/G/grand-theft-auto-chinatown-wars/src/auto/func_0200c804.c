/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff9590();                  /* extern */
s32 func_0200c714();                   /* extern */
M2C_UNK func_0200ca1c();                 /* extern */
extern M2C_UNK data_02171708;

void func_0200c804(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r6;
    s32 var_r0;
    u32 var_r1;
    void *temp_r0;
    void *temp_r1;
    void *var_r2;

    var_r1 = 0;
    var_r2 = arg0;
loop_1:
    if (M2C_FIELD(var_r2, s32 *, 0x28) == 0) {
        temp_r6                         = var_r1 * 4;
        temp_r0                         = arg0 + temp_r6;
        M2C_FIELD(temp_r0, s32 *, 8)    = arg1;
        M2C_FIELD(temp_r0, s32 *, 0x18) = arg2;
        var_r0                          = func_01ff9590(&data_02171708, 0x18);
        if (var_r0 != 0) {
            var_r0 = func_0200c714(var_r0, arg1, arg2);
        }
        temp_r1                             = arg0 + 0x28;
        *(s32 *) ((s8 *) temp_r1 + temp_r6) = var_r0;
        func_0200ca1c(arg0, *(s32 *) ((s8 *) temp_r1 + temp_r6));
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + arg2);
        return;
    }
    var_r1 += 1;
    var_r2 += 4;
    if (var_r1 >= 4U) {
        return;
    }
    goto loop_1;
}

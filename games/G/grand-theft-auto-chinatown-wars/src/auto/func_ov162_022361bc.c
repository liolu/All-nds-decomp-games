/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_ov162_02234d44();                   /* extern */
extern M2C_UNK data_027e0118;

void func_ov162_022361bc(void *arg0) {
    s32 temp_r1;
    s32 temp_r4;
    s32 var_r6;
    void *var_r5;

    var_r5  = arg0;
    temp_r1 = M2C_FIELD(arg0, s32 *, 0xA8);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 0);
        M2C_FIELD(var_r5, s32 *, 0xA8) = 0;
    }
    var_r6 = 0;
    do {
        temp_r4 = M2C_FIELD(var_r5, s32 *, 0xB0);
        if (temp_r4 != 0) {
            if (temp_r4 != 0) {
                func_ov162_02234d44(temp_r4);
                func_02001870(temp_r4);
            }
            M2C_FIELD(var_r5, s32 *, 0xB0) = 0;
        }
        var_r6 += 1;
        var_r5 += 4;
    } while (var_r6 < 4);
}

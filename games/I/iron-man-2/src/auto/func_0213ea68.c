/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200bf8c();                      /* extern */
M2C_UNK func_02015e4c();               /* extern */
M2C_UNK func_020ff968();                    /* extern */

void func_0213ea68(void *arg0) {
    s32 temp_r1;
    s32 temp_r4;
    void *temp_r4_2;
    void *temp_r6;
    void *var_r5;

    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x24);
        func_0200bf8c(arg0 + 8);
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x24);
        if (temp_r4 != temp_r1) {
            func_02015e4c(M2C_FIELD(arg0, s32 *, 4), temp_r1, 0);
        }
    }
    var_r5  = M2C_FIELD(arg0, void **, 0x7C);
    temp_r6 = arg0 + 0x78;
    if (var_r5 != temp_r6) {
        do {
            temp_r4_2 = var_r5 + 8;
            if ((temp_r4_2 != NULL) && (M2C_FIELD(temp_r4_2, s32 *, 0x14) != 0)) {
                func_0200bf8c(temp_r4_2 + 0x18);
                func_020ff968(M2C_FIELD(temp_r4_2, s32 *, 0x14), M2C_FIELD(temp_r4_2, s32 *, 0x34));
            }
            var_r5 = M2C_FIELD(var_r5, void **, 4);
        } while (var_r5 != temp_r6);
    }
}

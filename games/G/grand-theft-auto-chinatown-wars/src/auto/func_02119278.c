/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02111970();                      /* extern */

void func_02119278(void *arg0, void *arg1) {
    void *temp_r2;
    void *temp_r2_2;
    void *var_r0;
    void *var_r3;

    if ((arg0 != NULL) && (arg1 != NULL) && (M2C_FIELD(arg0, void **, 0x40) != NULL)) {
        var_r3 = M2C_FIELD(arg0, void **, 0x44);
        if ((var_r3 == M2C_FIELD(arg0, void **, 0x48)) && (var_r3 == arg1)) {
            temp_r2                        = M2C_FIELD(arg1, void **, 0xC);
            M2C_FIELD(arg0, void **, 0x48) = temp_r2;
            M2C_FIELD(arg0, void **, 0x44) = temp_r2;
            M2C_FIELD(arg0, void **, 0x40) = temp_r2;
            goto block_12;
        }
        if (var_r3 == arg1) {
            temp_r2_2                      = M2C_FIELD(var_r3, void **, 0xC);
            M2C_FIELD(arg0, void **, 0x44) = temp_r2_2;
            M2C_FIELD(arg0, void **, 0x40) = temp_r2_2;
            goto block_12;
        }
        var_r0 = M2C_FIELD(var_r3, void **, 0xC);
        if (var_r0 != arg1) {
        loop_9:
            if (var_r0 != NULL) {
                var_r3 = var_r0;
                var_r0 = M2C_FIELD(var_r0, void **, 0xC);
                if (var_r0 == arg1) {
                    goto block_11;
                }
                goto loop_9;
            }
        } else {
        block_11:
            M2C_FIELD(var_r3, void **, 0xC) = (void *) M2C_FIELD(arg1, void **, 0xC);
        block_12:
            func_02111970(arg1);
        }
    }
}

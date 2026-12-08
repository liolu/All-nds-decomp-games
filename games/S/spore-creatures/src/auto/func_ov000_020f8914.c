/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern M2C_UNK data_ov000_02132430;

void func_ov000_020f8914(void *arg0) {
    void *var_r1;
    void *var_r3;

    var_r3 = M2C_FIELD(&data_ov000_02132430, void **, 0);
    if (var_r3 == arg0) {
        M2C_FIELD(&data_ov000_02132430, void **, 0) = (void *) M2C_FIELD(arg0, void **, 0x190);
        M2C_FIELD(arg0, void **, 0x190)             = NULL;
        return;
    }
    if (var_r3 != NULL) {
        var_r1 = M2C_FIELD(var_r3, void **, 0x190);
        if (var_r1 != NULL) {
        loop_6:
            if (var_r1 == arg0) {
                M2C_FIELD(var_r3, void **, 0x190) = (void *) M2C_FIELD(var_r1, void **, 0x190);
                M2C_FIELD(arg0, void **, 0x190)   = NULL;
                return;
            }
            var_r3 = var_r1;
            var_r1 = M2C_FIELD(var_r1, void **, 0x190);
            if (var_r1 == NULL) {
                return;
            }
            goto loop_6;
        }
    }
}

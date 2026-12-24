/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_0205fc90(void *arg0, void *arg1) {
    s32 var_ip;
    s8 temp_r3;
    void *temp_r2;
    void *temp_r2_2;
    void *temp_r3_2;

    temp_r3 = M2C_FIELD(arg1, s8 *, 0x1B);
    var_ip  = 0;
    if (((s32) temp_r3 >= 0) && ((s32) temp_r3 < 0x29)) {
        var_ip = 1;
    }
    temp_r2 = M2C_FIELD(arg1, void **, 0x3C);
    if (temp_r2 == NULL) {
        if (var_ip != 0) {
            temp_r3_2 = arg0 + (temp_r3 * 4);
            if (M2C_FIELD(temp_r3_2, void **, 0xC) == arg1) {
                M2C_FIELD(temp_r3_2, void **, 0xC) = (void *) M2C_FIELD(arg1, void **, 0x40);
            }
        }
        if (M2C_FIELD(arg0, void **, 8) == arg1) {
            M2C_FIELD(arg0, void **, 8) = (void *) M2C_FIELD(arg1, void **, 0x40);
        }
        if (M2C_FIELD(arg0, void **, 4) == arg1) {
            M2C_FIELD(arg0, void **, 4) = (void *) M2C_FIELD(arg1, void **, 0x40);
        }
    } else {
        M2C_FIELD(temp_r2, void **, 0x40) = (void *) M2C_FIELD(arg1, void **, 0x40);
    }
    temp_r2_2 = M2C_FIELD(arg1, void **, 0x40);
    if (temp_r2_2 != NULL) {
        M2C_FIELD(temp_r2_2, void **, 0x3C) = (void *) M2C_FIELD(arg1, void **, 0x3C);
    }
    M2C_FIELD(arg1, void **, 0x40) = NULL;
    M2C_FIELD(arg1, void **, 0x3C) = NULL;
}

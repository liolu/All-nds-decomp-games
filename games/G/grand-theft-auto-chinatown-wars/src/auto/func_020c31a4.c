/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_01ff9590();                /* extern */
void *func_020c63d4();            /* extern */
extern M2C_UNK data_021eca1c;

void func_020c31a4(void **arg0, s32 arg1) {
    s32 sp0;
    void *temp_r0;
    void *var_r0;

    temp_r0 = *arg0;
    if ((temp_r0 != NULL) && (temp_r0 != NULL)) {
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), M2C_UNK(**)(), 4)(temp_r0);
    }
    var_r0 = func_01ff9590(&data_021eca1c, 0x144);
    if (var_r0 != NULL) {
        sp0    = 0x19000;
        var_r0 = func_020c63d4(var_r0, arg1, &sp0);
    }
    *arg0                          = var_r0;
    M2C_FIELD(var_r0, s32 *, 0xBC) = 0x19000;
    M2C_FIELD(*arg0, s16 *, 0xE0)  = 0xFFFFDAE4;
}

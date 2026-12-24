#include "m2c.h"

s32 func_02036cec(s32, M2C_UNK);                    /* extern */
s32 func_02039914();                                /* extern */
M2C_UNK func_0203c760(s32, M2C_UNK, M2C_UNK, s32);  /* extern */
M2C_UNK func_0203d054(s32, s32);                    /* extern */
void *func_020470c0();                              /* extern */
s32 func_0206209c(M2C_UNK, M2C_UNK);                /* extern */

void func_020aca6c(void *arg0) {
    void *temp_r0;

    temp_r0                         = func_020470c0();
    M2C_FIELD(temp_r0, s8 *, 0x12A) = 0;
    M2C_FIELD(arg0, s8 *, 0)        = 0;
    M2C_FIELD(arg0, s32 *, 4)       = 0;
    if (func_02039914() != 0) {
        func_0203d054(0xFFFF, M2C_FIELD(temp_r0, s32 *, 0x114));
        return;
    }
    func_0203c760(0xFFFF, 0, 1, func_02036cec(func_0206209c(0x1F, 0), 0x21C));
    M2C_FIELD(arg0, s32 *, 4) = -8;
    M2C_FIELD(arg0, s8 *, 0)  = 2;
}

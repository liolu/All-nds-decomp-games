/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02039358();                            /* extern */
s32 func_0203adfc();                                /* extern */
M2C_UNK func_0203ae10();                         /* extern */
extern void **data_02062d08;

void func_0203950c(u16 *arg0) {
    s32 temp_r4;
    void *temp_r2;

    temp_r4 = func_0203adfc();
    temp_r2 = *data_02062d08;
    if (arg0 != NULL) {
        *arg0 |= (u16) (1 << M2C_FIELD(temp_r2, s32 *, 0x6C));
    }
    M2C_FIELD(temp_r2, s32 *, 0x64) = 0;
    func_02039358();
    func_0203ae10(temp_r4);
}

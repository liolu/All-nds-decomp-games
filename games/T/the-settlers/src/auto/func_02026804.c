#include "m2c.h"

s32 func_02021e6c(); /* extern */
void *func_02023e08();                              /* extern */
extern void *data_02099298;
extern u8 data_0209b0e8;

s32 func_02026804(M2C_UNK arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    void *temp_r0;

    temp_r0       = func_02023e08();
    data_02099298 = temp_r0;
    data_0209b0e8 = M2C_FIELD(temp_r0, u8 *, 0xD60);
    if (arg2 == 0xB) {
        return 1;
    }
    return func_02021e6c(arg0, arg1, arg2, arg3, arg4);
}

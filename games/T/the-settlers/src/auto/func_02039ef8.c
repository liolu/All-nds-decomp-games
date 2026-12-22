#include "m2c.h"

s32 func_02021da0(); /* extern */
void *func_02023e08();                              /* extern */
M2C_UNK func_0203a0bc();            /* extern */
extern void *data_02099298;
extern u8 data_0209b0e8;

s32 func_02039ef8(M2C_UNK arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    void *temp_r0;

    temp_r0       = func_02023e08();
    data_02099298 = temp_r0;
    data_0209b0e8 = M2C_FIELD(temp_r0, u8 *, 0xD60);
    if (arg2 == 0x3214) {
        func_0203a0bc(arg0, -1);
        return 0;
    }
    if (arg2 == 0x3213) {
        func_0203a0bc(arg0, 1);
        return 0;
    }
    return func_02021da0(arg0, arg1, arg2, arg3, arg4);
}

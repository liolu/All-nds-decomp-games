/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000e20();             /* extern */
void *func_02006264();                              /* extern */
extern M2C_UNK func_02006548;

void *func_020065ec(s16 arg0, s32 arg1, s8 arg2, s8 arg3) {
    void *temp_r0;

    temp_r0 = func_02006264();
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s16 *, 8)     = 0x2D;
        M2C_FIELD(temp_r0, s16 *, 0xA)   = arg0;
        M2C_FIELD(temp_r0, s32 *, 0xC)   = 0x2008;
        M2C_FIELD(temp_r0, s32 *, 0x11C) = arg1;
        M2C_FIELD(temp_r0, s8 *, 0x120)  = arg2;
        M2C_FIELD(temp_r0, s8 *, 0x121)  = arg3;
        func_02000e20(temp_r0, 0);
        M2C_FIELD(temp_r0, M2C_UNK **, 0x4C) = &func_02006548;
    }
    return temp_r0;
}

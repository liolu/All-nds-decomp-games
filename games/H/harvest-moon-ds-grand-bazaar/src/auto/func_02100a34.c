#include "m2c.h"

s32 *func_020f7d1c();                       /* extern */
M2C_UNK func_020fcbcc();                    /* extern */
void *func_02102ef4();                              /* extern */
M2C_UNK func_02116e38();                         /* extern */

s32 func_02100a34(s32 arg0) {
    s32 *temp_r0;

    M2C_FIELD(func_02102ef4(), s32 *, 0x20C) = arg0;
    temp_r0                                  = func_020f7d1c(arg0, M2C_FIELD(func_02102ef4(), u8 *, 0xD) + 1);
    if (temp_r0 != NULL) {
        M2C_FIELD(func_02102ef4(), s8 *, 0x1A8) = 2;
        func_02116e38(*temp_r0);
        M2C_FIELD(func_02102ef4(), s8 *, 0x1A8) = 0;
        return 1;
    }
    func_020fcbcc(arg0, M2C_FIELD(func_02102ef4(), u8 *, 0xD) + 1);
    return 0;
}

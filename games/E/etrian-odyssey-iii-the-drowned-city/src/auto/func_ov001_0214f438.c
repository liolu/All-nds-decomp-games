/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0204a6e8();                              /* extern */
M2C_UNK func_0207be64();                /* extern */
M2C_UNK func_0207c034();                         /* extern */

void func_ov001_0214f438(void) {
    void *temp_r0;

    temp_r0                           = func_0204a6e8();
    M2C_FIELD(temp_r0, s8 *, 0x3708)  = 0;
    M2C_FIELD(temp_r0, s16 *, 0x3702) = 3;
    M2C_FIELD(temp_r0, s16 *, 0x3700) = 2;
    func_0207be64(M2C_FIELD(temp_r0, s32 *, 0x3794), 1);
    func_0207c034(M2C_FIELD(temp_r0, s32 *, 0x3794));
}

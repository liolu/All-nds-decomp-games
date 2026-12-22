/* compiler: dsi/1.6sp1 */
#include "m2c.h"

void *func_0206f7ac();                              /* extern */
M2C_UNK func_0206fc38();                          /* extern */
s32 func_0206fee8();                             /* extern */

void func_0207051c(s32 arg0) {
    void *temp_r0;

    temp_r0                          = func_0206f7ac();
    M2C_FIELD(temp_r0, s32 *, 0x250) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x24C) = func_0206fee8(arg0);
    M2C_FIELD(temp_r0, s32 *, 0x248) = 0;
    func_0206fc38(M2C_FIELD(temp_r0, u8 *, 0x264));
}

/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020ccf64();                              /* extern */
M2C_UNK func_020cea1c();                 /* extern */

void func_020cee8c(s32 arg0) {
    void *temp_r0;

    temp_r0                         = func_020ccf64();
    M2C_FIELD(temp_r0, s32 *, 0xA4) = arg0;
    func_020cea1c(temp_r0, arg0);
    M2C_FIELD(temp_r0, s32 *, 0x38) = 0x28;
}

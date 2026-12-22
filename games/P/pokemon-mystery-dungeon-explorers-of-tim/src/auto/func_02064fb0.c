/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02060ebc();                             /* extern */
M2C_UNK func_02064ff4();                 /* extern */

void func_02064fb0(void *arg0, s16 arg1) {
    s32 temp_r0;

    M2C_FIELD(arg0, s16 *, 0x10) = arg1;
    temp_r0                      = func_02060ebc(arg1);
    M2C_FIELD(arg0, s32 *, 0xBC) = temp_r0;
    if ((temp_r0 == 0) && (arg1 != 0)) {
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        return;
    }
    func_02064ff4(arg0, M2C_FIELD(arg0, u16 *, 0x12));
}

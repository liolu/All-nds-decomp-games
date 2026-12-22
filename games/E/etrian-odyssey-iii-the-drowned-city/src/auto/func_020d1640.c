/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020d10d4();                            /* extern */
M2C_UNK func_020d1180();                     /* extern */
void *func_020d162c();                              /* extern */

void func_020d1640(void) {
    void *temp_r0;

    temp_r0                      = func_020d162c();
    M2C_FIELD(temp_r0, s8 *, 8)  = 0;
    M2C_FIELD(temp_r0, s32 *, 0) = 0x80;
    M2C_FIELD(temp_r0, s32 *, 4) = 0;
    func_020d10d4();
    func_020d1180(0);
}

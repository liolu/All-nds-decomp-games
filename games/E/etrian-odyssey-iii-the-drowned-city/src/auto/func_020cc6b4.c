/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020699d0();       /* extern */
void *func_020cb37c();                              /* extern */

void func_020cc6b4(void) {
    void *temp_r0;

    temp_r0                         = func_020cb37c();
    M2C_FIELD(temp_r0, s32 *, 0x30) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x1C) = (s32) M2C_FIELD(temp_r0, s32 *, 0x18);
    func_020699d0(M2C_FIELD(temp_r0, s32 *, 4), 0, 1);
    func_020699d0(M2C_FIELD(temp_r0, s32 *, 4), 1, 1);
}

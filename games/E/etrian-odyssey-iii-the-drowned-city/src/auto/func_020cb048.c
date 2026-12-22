/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202bd4c();                     /* extern */
M2C_UNK func_020697d8();           /* extern */
void *func_020c94a8();                              /* extern */
void *func_020c94b8();                           /* extern */
s32 func_020c94d4();                             /* extern */

void func_020cb048(void) {
    s32 temp_r4;
    void *temp_r0;
    void *temp_r4_2;

    temp_r0 = func_020c94a8();
    func_020697d8(func_020c94d4(M2C_FIELD(temp_r0, s32 *, 0x140)), 0, 1);
    temp_r4 = func_020c94d4(M2C_FIELD(temp_r0, s32 *, 0x140));
    func_020697d8(temp_r4, M2C_FIELD(func_020c94b8(M2C_FIELD(temp_r0, s32 *, 0x140)), s32 *, 0x18), 0);
    M2C_FIELD(func_020c94b8(M2C_FIELD(temp_r0, s32 *, 0x140)), s32 *, 0x1C) = 0;
    temp_r4_2                                                               = func_020c94b8(M2C_FIELD(temp_r0, s32 *, 0x140));
    M2C_FIELD(temp_r4_2, s32 *, 0x14) = (s32) M2C_FIELD(func_020c94b8(M2C_FIELD(temp_r0, s32 *, 0x140)), s32 *, 0x18);
    func_0202bd4c(0);
    M2C_FIELD(temp_r0, s8 *, 0x14C) = 1;
}

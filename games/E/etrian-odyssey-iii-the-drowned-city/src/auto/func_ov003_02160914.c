/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0207c0b0();                             /* extern */
M2C_UNK func_020adfd8();                     /* extern */
void *func_020d6b68();                              /* extern */
M2C_UNK func_ov003_02147ce0();               /* extern */
void *func_ov003_0215ca5c();                        /* extern */
s32 *func_ov003_0215cf48();                         /* extern */
s32 *func_ov003_0215cf58();                         /* extern */

void func_ov003_02160914(void) {
    s32 *temp_r7;
    s32 *temp_r8;
    s32 temp_r0;
    void *temp_r5;
    void *temp_r6;

    temp_r8 = func_ov003_0215cf58();
    temp_r7 = func_ov003_0215cf48();
    temp_r6 = func_020d6b68();
    temp_r5 = func_ov003_0215ca5c();
    func_ov003_02147ce0(2);
    M2C_FIELD(temp_r6, s32 *, 0x960) = 6;
    M2C_FIELD(temp_r6, s32 *, 0x968) = func_0207c0b0(*temp_r7);
    temp_r0                          = func_0207c0b0(*temp_r8);
    M2C_FIELD(temp_r6, s32 *, 0x96C) = temp_r0;
    if (temp_r0 != 3) {
        M2C_FIELD(temp_r5, s32 *, 0x8CC) = 1;
        return;
    }
    func_020adfd8(-1);
    M2C_FIELD(temp_r5, s32 *, 0x8CC) = 0;
}

/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200cc20();                     /* extern */

void func_0202b2a0(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_r0 != 0) {
        func_0200cc20(temp_r0, M2C_FIELD(arg0, u8 *, 0x28));
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (temp_r0_2 == 0) {
        return;
    }
    func_0200cc20(temp_r0_2, M2C_FIELD(arg0, u8 *, 0x28));
}

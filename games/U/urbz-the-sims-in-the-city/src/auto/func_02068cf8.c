/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000e20();                /* extern */

void func_02068cf8(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, s8 *, 0x4A)  = 3;
    M2C_FIELD(arg0, s16 *, 0x48) = 0x3200;
    temp_r0                      = M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), s32 *, 0x54);
    if (temp_r0 == 0) {
        return;
    }
    func_02000e20(temp_r0, 1);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), s32 *, 0x54) = 0;
}

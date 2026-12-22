/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02080624();       /* extern */
M2C_UNK func_020806f8();                            /* extern */

void func_02080378(void *arg0, s32 arg1) {
    void *temp_r1;

    func_020806f8();
    if (func_02080624(arg0, arg1, arg0 + 0x134, 0x64) != 0) {
        M2C_FIELD(arg0, u16 *, 0x1FC) = (u16) (M2C_FIELD(arg0, u16 *, 0x1FC) + 1);
    }
    temp_r1                      = M2C_FIELD((arg0 + (arg1 * 4)), void **, 0x280);
    M2C_FIELD(temp_r1, u16 *, 4) = (u16) (M2C_FIELD(temp_r1, u16 *, 4) | 4);
}

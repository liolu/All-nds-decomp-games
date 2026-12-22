/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02063f44();                            /* extern */
void *func_02064424();                              /* extern */
M2C_UNK func_02069218();                         /* extern */
M2C_UNK func_020694a8();               /* extern */

s32 func_020653ac(void) {
    void *temp_r0;

    func_02063f44();
    temp_r0 = func_02064424();
    func_02069218(temp_r0 + 0x50);
    func_020694a8(M2C_FIELD(temp_r0, s32 *, 0x4C), M2C_FIELD(temp_r0, s32 *, 0x24), M2C_FIELD(temp_r0, s32 *, 0x7C));
    M2C_FIELD(temp_r0, s32 *, 0x7C) = -1;
    return 0;
}

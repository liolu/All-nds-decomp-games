/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0207c0b0();                             /* extern */
void *func_020d6b68();                              /* extern */
M2C_UNK func_ov003_02147ce0();               /* extern */
s32 *func_ov003_0215cf48();                         /* extern */

void func_ov003_02160984(void) {
    s32 *temp_r4;
    void *temp_r5;

    temp_r5 = func_020d6b68();
    temp_r4 = func_ov003_0215cf48();
    func_ov003_02147ce0(2);
    M2C_FIELD(temp_r5, s32 *, 0x968) = func_0207c0b0(*temp_r4);
}

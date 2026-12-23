/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0206d9c0();                     /* extern */
M2C_UNK func_0207bdbc();                /* extern */
M2C_UNK func_0207be64();                /* extern */
void *func_020d6b68();                              /* extern */
M2C_UNK func_ov003_02147ce0();               /* extern */
s32 *func_ov003_0215cf48();                         /* extern */

void func_ov003_0215ff94(void) {
    s32 *temp_r0;
    void *temp_r6;

    temp_r6 = func_020d6b68();
    temp_r0 = func_ov003_0215cf48();
    func_0207bdbc(*temp_r0, 7);
    func_0207be64(*temp_r0, 2);
    func_ov003_02147ce0(2);
    func_0206d9c0(2);
    M2C_FIELD(temp_r6, s32 *, 0x998) = 1;
    M2C_FIELD(temp_r6, s32 *, 0x95C) = 0x1D;
}

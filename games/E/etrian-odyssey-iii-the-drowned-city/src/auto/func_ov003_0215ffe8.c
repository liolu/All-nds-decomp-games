/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0207bdbc();                /* extern */
M2C_UNK func_0207be64();                /* extern */
M2C_UNK func_0207eab4(); /* extern */
M2C_UNK func_020d6b68();                            /* extern */
s32 func_ov003_0215ca4c();                          /* extern */
s32 *func_ov003_0215cf48();                         /* extern */

void func_ov003_0215ffe8(void) {
    s32 *temp_r0;

    func_020d6b68();
    temp_r0 = func_ov003_0215cf48();
    func_0207bdbc(*temp_r0, 7);
    func_0207be64(*temp_r0, 2);
    func_0207eab4(func_ov003_0215ca4c(), 0x12, 0, 0x21, 1, 0);
}

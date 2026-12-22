/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02063f54();                                /* extern */
M2C_UNK func_0207eab4(); /* extern */
void *func_020cb37c();                              /* extern */

void func_020cc8f4(void) {
    void *temp_r5;

    temp_r5 = func_020cb37c();
    func_0207eab4(func_02063f54(), 0x18, 1, 9, 1, 0);
    M2C_FIELD(temp_r5, s32 *, 0x30) = 0;
}

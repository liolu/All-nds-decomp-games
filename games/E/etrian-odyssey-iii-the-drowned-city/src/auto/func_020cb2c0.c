/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202bd4c();                     /* extern */
M2C_UNK func_020a5864();                     /* extern */
void *func_020c94a8();                              /* extern */

void func_020cb2c0(void) {
    void *temp_r5;

    temp_r5 = func_020c94a8();
    func_0202bd4c(1);
    func_020a5864(1);
    M2C_FIELD(temp_r5, s32 *, 0x134) = 7;
}

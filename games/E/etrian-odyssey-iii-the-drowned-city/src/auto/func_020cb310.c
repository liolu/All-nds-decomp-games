/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201e1fc();                                /* extern */
M2C_UNK func_0202bd4c();                     /* extern */
M2C_UNK func_0207eab4(); /* extern */
void *func_020c94a8();                              /* extern */
s32 func_020cb2ec();                         /* extern */

void func_020cb310(void) {
    void *temp_r5;

    temp_r5 = func_020c94a8();
    if (func_020cb2ec(0) == 1) {
        func_0207eab4(func_0201e1fc(), 0x13, 1, 0, 1, 2);
        M2C_FIELD(temp_r5, s32 *, 0x134) = 3;
        func_0202bd4c(0);
        return;
    }
    func_0202bd4c(3);
}

/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02035ac8();                     /* extern */
void *func_02077ff0();                              /* extern */
M2C_UNK func_02078a88();             /* extern */

s32 func_0207802c(void) {
    void *temp_r0;

    temp_r0                      = func_02077ff0();
    M2C_FIELD(temp_r0, s32 *, 4) = 0;
    func_02035ac8(0);
    func_02078a88(temp_r0 + 0xC0, 0);
    return 1;
}

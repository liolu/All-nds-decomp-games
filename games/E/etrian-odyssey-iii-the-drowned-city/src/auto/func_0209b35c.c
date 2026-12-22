/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020925bc();                              /* extern */
M2C_UNK func_020995f8();                            /* extern */
M2C_UNK func_0209b598();                            /* extern */
M2C_UNK func_0209b8e8();                            /* extern */
s32 func_0209d878();                         /* extern */

void func_0209b35c(void) {
    void *temp_r4;

    temp_r4 = func_020925bc();
    if (M2C_FIELD(temp_r4, u8 *, 0x5C) != func_0209d878(3)) {
        return;
    }
    func_0209b8e8();
    func_0209b598();
    func_020995f8();
}

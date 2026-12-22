/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0203a32c();                         /* extern */
M2C_UNK func_0204c9ec();                    /* extern */

void func_0204cafc(void) {
    s32 temp_r0;

    temp_r0 = func_0203a32c(0x44);
    if (temp_r0 == 0) {
        return;
    }
    func_0204c9ec(temp_r0, 0x66800);
}

/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02043cec();                            /* extern */

void func_02042364(void *arg0) {
    func_02043cec();
    if (M2C_FIELD(arg0, u8 *, 0x351) != 0) {
        M2C_FIELD(arg0, s8 *, 0x5B4) = 1;
    }
}

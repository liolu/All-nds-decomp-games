/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02069520();                              /* extern */
s32 func_0206be3c();         /* extern */

s32 func_02024618(void *arg0) {
    void *temp_r0;

    temp_r0 = func_02069520();
    if (M2C_FIELD(temp_r0, u16 *, 4) == 0x38) {
        if (M2C_FIELD(arg0, u16 *, 8) == 0xA6) {
            return func_0206be3c(arg0, temp_r0, 5);
        }
        return func_0206be3c(arg0, temp_r0, 4);
    }
    return 0;
}

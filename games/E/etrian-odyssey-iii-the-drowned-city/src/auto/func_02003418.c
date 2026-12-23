/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02003438();                /* extern */
M2C_UNK _Z20DisableIRQInterruptsv();                            /* extern */
extern M2C_UNK data_020ed688;

void func_02003418(void) {
    _Z20DisableIRQInterruptsv();
    func_02003438(M2C_FIELD(&data_020ed688, s32 *, 0x20), 0);
}

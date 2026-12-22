/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02046574();                /* extern */

void func_0204de50(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x12C) == 0) {
        return;
    }
    func_02046574(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 *, 0x64), 0);
    M2C_FIELD(arg0, u8 *, 0x12C) = 0U;
}

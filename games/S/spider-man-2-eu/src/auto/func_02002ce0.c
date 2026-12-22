/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003dc4();                            /* extern */

void func_02002ce0(void *arg0) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x2F4), u8 *, 0x86) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x39C) = 0;
    func_02003dc4();
}

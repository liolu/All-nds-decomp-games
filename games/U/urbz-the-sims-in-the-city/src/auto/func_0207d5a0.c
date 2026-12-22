/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020012a4(); /* extern */
M2C_UNK func_02067d04();                /* extern */

void func_0207d5a0(void *arg0) {
    M2C_UNK sp0;

    if (M2C_FIELD(arg0, s16 *, 0x48) != 1) {
        return;
    }
    if (func_020012a4(7, M2C_FIELD(arg0, u8 *, 0x38), &sp0, 1) != 0) {
        return;
    }
    func_02067d04(M2C_FIELD(arg0, s32 *, 0x24), 0);
    M2C_FIELD(arg0, s16 *, 0x48) = 0;
}

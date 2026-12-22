#include "m2c.h"

M2C_UNK func_020024cc();                            /* extern */
M2C_UNK func_02007598();                            /* extern */

void func_020e4570(void) {
    func_02007598();
    func_020024cc();
    *(s32 *) 0x04001000 |= 0x10000;
}

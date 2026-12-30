#include "m2c.h"

M2C_UNK func_020bf294();                            /* extern */
M2C_UNK func_020c33c8();                            /* extern */

void func_020079dc(void) {
    func_020bf294();
    *(s32 *) 0x04000540 = 1;
    func_020c33c8();
}

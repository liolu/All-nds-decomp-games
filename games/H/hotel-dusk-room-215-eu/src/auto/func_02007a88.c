#include "m2c.h"

M2C_UNK func_020c104c();                            /* extern */
M2C_UNK func_020c5208();                            /* extern */

void func_02007a88(void) {
    func_020c104c();
    *(s32 *) 0x04000540 = 1;
    func_020c5208();
}

#include "m2c.h"

M2C_UNK func_02002490();                            /* extern */
M2C_UNK func_02006774();                            /* extern */
M2C_UNK func_02006804();                            /* extern */
M2C_UNK func_02007668();                         /* extern */

void func_020817a0(void) {
    func_02002490();
    *(s32 *) 0x04001000 &= ~0x10000;
    func_02006774();
    func_02006804();
    func_02007668(*(s32 *) 0x027FFC20 + 1);
}

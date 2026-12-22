/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020c9a88();                     /* extern */
M2C_UNK func_020ccd74();                     /* extern */

void func_0205f8d8(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0xC34) = 0;
    func_020c9a88(0);
    func_020ccd74(2);
    *(u16 *) 0x04000004 &= ~0x10;
}

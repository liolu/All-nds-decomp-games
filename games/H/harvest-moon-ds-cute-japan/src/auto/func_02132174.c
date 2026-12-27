/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02132ffc();    /* extern */

void func_02132174(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s8 *, 0x78) = 0;
    M2C_FIELD(arg0, u8 *, 9)    = 0U;
    M2C_FIELD(arg0, u8 *, 8)    = (u8) M2C_FIELD(arg0, u8 *, 9);
    func_02132ffc(arg0, arg1, 1);
}

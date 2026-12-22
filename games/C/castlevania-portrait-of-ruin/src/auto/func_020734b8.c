/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0201dbf4();                    /* extern */
M2C_UNK func_02021b2c();        /* extern */

void func_020734b8(void *arg0) {
    func_02021b2c(arg0 + 0x3C, 0x1000, M2C_FIELD(arg0, u16 *, 0x13C));
    func_0201dbf4(M2C_FIELD(arg0, s32 *, 0x3C), M2C_FIELD(arg0, s32 *, 0x40));
}

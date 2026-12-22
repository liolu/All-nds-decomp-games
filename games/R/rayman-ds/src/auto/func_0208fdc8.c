/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02006c64();       /* extern */

void func_0208fdc8(void *arg0, M2C_UNK arg1) {
    func_02006c64(arg0 + 0x1C, arg1, 0x24);
    M2C_FIELD(arg0, s32 *, 0x10) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x14) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x18) = 0x1000;
}

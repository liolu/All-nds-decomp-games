/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02006c64();       /* extern */

void func_020a372c(void *arg0, M2C_UNK arg1) {
    func_02006c64(M2C_FIELD(arg0, s32 *, 0x24), arg1, 0x64);
    M2C_FIELD(arg0, s32 *, 0x28) = -1;
}

/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02006c64();               /* extern */
s32 func_0205727c();                                /* extern */

void func_02056e78(void *arg0, void *arg1) {
    func_02006c64(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg1, s32 *, 0x14), func_0205727c() - 0x24);
}

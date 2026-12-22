/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02004afc(); /* extern */

void func_02004ad4(void *arg0, M2C_UNK arg1, s32 arg2) {
    func_02004afc(arg0 + 4, arg1, M2C_FIELD(arg0, u8 *, 1), M2C_FIELD(arg0, u8 *, 2), arg2);
}

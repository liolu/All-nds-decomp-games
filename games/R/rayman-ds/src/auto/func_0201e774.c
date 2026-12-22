/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0201e4c0();  /* extern */

void func_0201e774(void *arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (arg0 == NULL) {
        return;
    }
    if (arg1 == 0) {
        return;
    }
    func_0201e4c0(M2C_FIELD(arg0, s32 *, 0x18), arg1, arg3, arg2);
}

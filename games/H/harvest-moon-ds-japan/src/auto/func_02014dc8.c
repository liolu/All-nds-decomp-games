/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02132a50();                    /* extern */
M2C_UNK func_02132de0();       /* extern */

void func_02014dc8(s32 arg0, void *arg1, M2C_UNK arg2) {
    func_02132a50(M2C_FIELD(arg1, s32 *, 4), arg0 + 0x14);
    func_02132de0(arg0 + 0x14, arg2, 0);
}

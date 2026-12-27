/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02132a50();                    /* extern */
M2C_UNK func_02132de0();           /* extern */

void func_02014d8c(s32 arg0, void *arg1) {
    func_02132a50(arg1 + 4, arg0 + 0x14);
    func_02132de0(arg0 + 0x14, M2C_FIELD(arg1, u16 *, 0x806), 0);
}

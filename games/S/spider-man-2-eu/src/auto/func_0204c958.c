/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0204c6e0();     /* extern */
M2C_UNK func_0204c778();            /* extern */

void func_0204c958(void *arg0) {
    func_0204c778(arg0, arg0 + 0x10, arg0 + 0x14);
    if (M2C_FIELD(arg0, u8 *, 0x28) == 0) {
        return;
    }
    func_0204c6e0(arg0, arg0 + 0x18, 0);
}

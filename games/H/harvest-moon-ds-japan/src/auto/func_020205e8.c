/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02142ed0();    /* extern */
M2C_UNK func_02142f38();    /* extern */
M2C_UNK func_02144c38();                /* extern */

void func_020205e8(void *arg0) {
    func_02144c38(arg0 + 0x2C, 0x1680);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 8), u8 *, 0x1D94) != 0) {
        func_02142f38(arg0 + 0x2C, 0x2980, 0x1680);
        return;
    }
    func_02142ed0(arg0 + 0x2C, 0x2980, 0x1680);
}

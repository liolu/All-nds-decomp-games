/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0214ab04();    /* extern */
M2C_UNK func_0214ab64();    /* extern */
M2C_UNK func_0214c7ec();                /* extern */

void func_020223d8(void *arg0) {
    func_0214c7ec(arg0 + 0x2C, 0x1680);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 8), u8 *, 0x1D94) != 0) {
        func_0214ab64(arg0 + 0x2C, 0x2980, 0x1680);
        return;
    }
    func_0214ab04(arg0 + 0x2C, 0x2980, 0x1680);
}

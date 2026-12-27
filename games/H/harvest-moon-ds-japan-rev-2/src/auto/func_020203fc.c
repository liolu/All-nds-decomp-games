/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02140fec();    /* extern */
M2C_UNK func_02141054();    /* extern */
M2C_UNK func_02142d54();                /* extern */

void func_020203fc(void *arg0) {
    func_02142d54(arg0 + 0x28, 0x1680);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 8), u8 *, 0x1D94) != 0) {
        func_02141054(arg0 + 0x28, 0x2980, 0x1680);
        return;
    }
    func_02140fec(arg0 + 0x28, 0x2980, 0x1680);
}

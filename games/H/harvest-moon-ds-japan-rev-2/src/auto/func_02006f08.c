/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020144fc();                            /* extern */
M2C_UNK func_0212f2ac(); /* extern */
extern M2C_UNK data_022be514;

void func_02006f08(void *arg0) {
    func_020144fc();
    if (M2C_FIELD(arg0, u8 *, 0x23C8) == 0) {
        return;
    }
    func_0212f2ac(&data_022be514, 0, 0, arg0 + 0x2A1C, 0);
}

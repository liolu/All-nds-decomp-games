/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020145a8();                            /* extern */
M2C_UNK func_02131008(); /* extern */
extern M2C_UNK data_022c0114;

void func_02006f3c(void *arg0) {
    func_020145a8();
    if (M2C_FIELD(arg0, u8 *, 0x23C8) == 0) {
        return;
    }
    func_02131008(&data_022c0114, 0, 0, arg0 + 0x2A1C, 0);
}

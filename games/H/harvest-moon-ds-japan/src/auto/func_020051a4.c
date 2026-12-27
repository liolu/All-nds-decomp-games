/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02131008(); /* extern */
M2C_UNK func_02132c14();                      /* extern */
extern M2C_UNK data_022c0114;

void func_020051a4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return;
    }
    func_02132c14(arg0 + 0x14);
    func_02131008(&data_022c0114, 0, 0, arg0 + 4, 0);
}

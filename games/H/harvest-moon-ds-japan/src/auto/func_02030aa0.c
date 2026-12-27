/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202cc4c();                            /* extern */
M2C_UNK func_02131008(); /* extern */
extern M2C_UNK data_022c0114;

void func_02030aa0(void *arg0) {
    func_0202cc4c();
    if (M2C_FIELD(arg0, u8 *, 0xBBAC) != 0) {
        return;
    }
    func_02131008(&data_022c0114, 0, 0, arg0 + 0xBAC0, 0);
    func_02131008(&data_022c0114, 0, 0, arg0 + 0xBAF0, 0);
    func_02131008(&data_022c0114, 0, 0, arg0 + 0xBB20, 0);
    func_02131008(&data_022c0114, 0, 0, arg0 + 0xBB50, 0);
    func_02131008(&data_022c0114, 0, 0, arg0 + 0xBB80, 0);
}

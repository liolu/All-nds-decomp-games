/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202cc4c();                            /* extern */
M2C_UNK func_02131008(); /* extern */
extern M2C_UNK data_022c0114;

void func_0203ab9c(void *arg0) {
    func_0202cc4c();
    func_02131008(&data_022c0114, 0, 0, (M2C_FIELD(arg0, s32 *, 0xBAA8) * 0x1C) + (s32) (arg0 + 0x2B60) + 4, 1);
    func_02131008(&data_022c0114, 0, 0, arg0 + 0xBABC, 0);
    func_02131008(&data_022c0114, 0, 0, arg0 + 0xBAEC, 0);
    func_02131008(&data_022c0114, 0, 0, arg0 + 0xBB1C, 0);
    func_02131008(&data_022c0114, 0, 0, arg0 + 0xBB4C, 0);
}

/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202ca18();                            /* extern */
M2C_UNK func_0212f2ac(); /* extern */
extern M2C_UNK data_022be514;

void func_0203a6cc(void *arg0) {
    func_0202ca18();
    func_0212f2ac(&data_022be514, 0, 0, (M2C_FIELD(arg0, s32 *, 0xBAA8) * 0x1C) + (s32) (arg0 + 0x2B60) + 4, 1);
    func_0212f2ac(&data_022be514, 0, 0, arg0 + 0xBABC, 0);
    func_0212f2ac(&data_022be514, 0, 0, arg0 + 0xBAEC, 0);
    func_0212f2ac(&data_022be514, 0, 0, arg0 + 0xBB1C, 0);
    func_0212f2ac(&data_022be514, 0, 0, arg0 + 0xBB4C, 0);
}

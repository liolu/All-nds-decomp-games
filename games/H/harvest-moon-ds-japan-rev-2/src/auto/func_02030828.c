/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202ca18();                            /* extern */
M2C_UNK func_0212f2ac(); /* extern */
extern M2C_UNK data_022be514;

void func_02030828(void *arg0) {
    func_0202ca18();
    if (M2C_FIELD(arg0, u8 *, 0xBBAC) != 0) {
        return;
    }
    func_0212f2ac(&data_022be514, 0, 0, arg0 + 0xBAC0, 0);
    func_0212f2ac(&data_022be514, 0, 0, arg0 + 0xBAF0, 0);
    func_0212f2ac(&data_022be514, 0, 0, arg0 + 0xBB20, 0);
    func_0212f2ac(&data_022be514, 0, 0, arg0 + 0xBB50, 0);
    func_0212f2ac(&data_022be514, 0, 0, arg0 + 0xBB80, 0);
}

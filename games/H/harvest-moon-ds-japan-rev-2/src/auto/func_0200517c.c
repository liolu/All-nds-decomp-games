/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0212f2ac(); /* extern */
M2C_UNK func_02130eac();                      /* extern */
extern M2C_UNK data_022be514;

void func_0200517c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return;
    }
    func_02130eac(arg0 + 0x14);
    func_0212f2ac(&data_022be514, 0, 0, arg0 + 4, 0);
}

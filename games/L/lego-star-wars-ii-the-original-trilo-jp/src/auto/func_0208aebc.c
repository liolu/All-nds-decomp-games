/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0205f3f0(); /* extern */
M2C_UNK func_0205f41c(); /* extern */
extern M2C_UNK data_02102db8;

void func_0208aebc(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x78) & 0x14) {
        return;
    }
    func_0205f41c(&data_02102db8, arg0 + 8, 0x12A, 5, 1);
    func_0205f3f0(&data_02102db8, 0, arg1, -1, 0, 1);
}

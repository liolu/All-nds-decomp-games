/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0212e264();     /* extern */
M2C_UNK func_0212ea14();          /* extern */
extern M2C_UNK data_022be1e0;
extern M2C_UNK data_022be1f8;
extern M2C_UNK data_022be210;

void func_02130a3c(M2C_UNK arg0, void *arg1, s32 arg2) {
    func_0212ea14(&data_022be210, arg0);
    if (arg2 != 0) {
        func_0212e264(&data_022be1e0, M2C_FIELD(arg1, u16 *, 0x18), 8);
        return;
    }
    func_0212e264(&data_022be1f8, M2C_FIELD(arg1, u16 *, 0x18), 8);
}

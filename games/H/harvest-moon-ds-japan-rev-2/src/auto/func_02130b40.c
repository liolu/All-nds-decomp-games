/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0212e2b4();     /* extern */
M2C_UNK func_0212eac0();          /* extern */
extern M2C_UNK data_022be1e0;
extern M2C_UNK data_022be1f8;
extern M2C_UNK data_022be210;

void func_02130b40(M2C_UNK arg0, void *arg1, s32 arg2) {
    func_0212eac0(&data_022be210, arg0);
    if (arg2 != 0) {
        func_0212e2b4(&data_022be1e0, arg0, M2C_FIELD(arg1, u16 *, 0x18));
        return;
    }
    func_0212e2b4(&data_022be1f8, arg0, M2C_FIELD(arg1, u16 *, 0x18));
}

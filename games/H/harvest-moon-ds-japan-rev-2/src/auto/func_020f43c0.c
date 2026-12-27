/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c3008();                            /* extern */
M2C_UNK func_0212e508();              /* extern */
extern M2C_UNK data_022be1e0;

void func_020f43c0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x2C) == 0) {
        return;
    }
    func_020c3008();
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    func_0212e508(&data_022be1e0, M2C_FIELD(arg0, u16 *, 0x30));
}

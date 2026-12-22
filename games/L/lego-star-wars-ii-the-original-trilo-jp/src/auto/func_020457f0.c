/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0205da90();                      /* extern */
M2C_UNK func_020b98cc();                            /* extern */
extern M2C_UNK data_020fe7b8;

void *func_020457f0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fe7b8;
    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        func_020b98cc();
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
    }
    func_0205da90(arg0);
    return arg0;
}

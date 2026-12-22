/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02000e40(); /* extern */
extern M2C_UNK data_020d149c;
extern M2C_UNK data_020d14c4;
extern M2C_UNK data_020d14d0;

void *func_0203a1ec(void *arg0) {
    M2C_UNK sp0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d14c4;
    func_02000e40(arg0 + 4, &data_020d14d0, &sp0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d149c;
    M2C_FIELD(arg0, s32 *, 0x10)   = -1;
    return arg0;
}

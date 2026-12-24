#include "m2c.h"

M2C_UNK func_0209f820(M2C_UNK *, s32);              /* extern */
s32 func_020a2934();                                /* extern */
M2C_UNK func_020a3484(s32, s32);                    /* extern */
extern M2C_UNK data_020d6048;

void func_020139b4(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x190);
    if (temp_r4 != -1) {
        func_020a3484(func_020a2934(), temp_r4);
        M2C_FIELD(arg0, s32 *, 0x190) = -1;
    }
    func_0209f820(&data_020d6048, M2C_FIELD(arg0, s32 *, 0x1D8));
}

#include "m2c.h"

M2C_UNK func_02082040();                      /* extern */
M2C_UNK func_020e35cc();                         /* extern */
extern M2C_UNK data_02126be4;

void *func_020abdac(void *arg0) {
    void *temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02126be4;
    temp_r4                        = M2C_FIELD(arg0, void **, 0x64);
    if (temp_r4 != NULL) {
        func_020e35cc(M2C_FIELD(temp_r4, s32 *, 0x14));
        func_02082040(temp_r4);
    }
    func_02082040(arg0);
    return arg0;
}

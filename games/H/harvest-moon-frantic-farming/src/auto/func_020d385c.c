#include "m2c.h"

M2C_UNK func_02010da8();                      /* extern */
M2C_UNK func_020175ec();                    /* extern */
extern M2C_UNK data_020ec594;

void *func_020d385c(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ec594;
    temp_r0                        = M2C_FIELD(arg0, s32 *, 0x474);
    if (temp_r0 != 0) {
        func_020175ec(temp_r0, 0x05000010);
        M2C_FIELD(arg0, s32 *, 0x474) = 0;
    }
    func_02010da8(arg0);
    return arg0;
}

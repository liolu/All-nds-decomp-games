#include "m2c.h"

void *func_01ffa3dc();            /* extern */
M2C_UNK func_02089108();                            /* extern */
extern M2C_UNK data_02126b94;
extern M2C_UNK data_02126be4;

void *func_020ab1c4(M2C_UNK arg0) {
    void *temp_r0;

    temp_r0 = func_01ffa3dc(&data_02126b94, arg0);
    if (temp_r0 != NULL) {
        func_02089108();
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_02126be4;
        M2C_FIELD(temp_r0, s32 *, 0x64)   = 0;
    }
    return temp_r0;
}

#include "m2c.h"

M2C_UNK func_0207ab28();                            /* extern */
M2C_UNK func_020c8774(); /* extern */
extern M2C_UNK data_020d956c;
extern M2C_UNK data_020d95c8;
extern M2C_UNK data_020d9a6c;
extern M2C_UNK data_020d9ac8;
extern void **data_020ec368;

void *func_02009d68(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(*data_020ec368, void *(**) (void **, M2C_UNK), 8)(data_020ec368, 0xC8);
    if (temp_r0 == NULL) {
        func_0207ab28();
    }
    if (temp_r0 != NULL) {
        func_020c8774(temp_r0, arg0, arg1, arg2);
        M2C_FIELD(temp_r0, M2C_UNK **, 0)    = &data_020d956c;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x10) = &data_020d95c8;
        M2C_FIELD(temp_r0, s32 *, 0xBC)      = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0)    = &data_020d9a6c;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x10) = &data_020d9ac8;
        M2C_FIELD(temp_r0, s32 *, 0xC0)      = 0;
        M2C_FIELD(temp_r0, s32 *, 0xC4)      = 0;
    }
    return temp_r0;
}

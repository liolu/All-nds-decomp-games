#include "m2c.h"

void *func_02007c98(M2C_UNK *, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02007e48(s32, void *);                 /* extern */
extern M2C_UNK data_020be104;
extern M2C_UNK data_020c3c48;

u16 func_0206235c(void *arg0) {
    void *temp_r0;

    temp_r0 = func_02007c98(&data_020be104, 0x12, 2);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 0x20) = (s32) M2C_FIELD(&data_020c3c48, s32 *, 0);
        func_02007e48(M2C_FIELD(&data_020c3c48, s32 *, 0xC) + 4, temp_r0);
        func_02007e48(M2C_FIELD(&data_020c3c48, s32 *, 0x10) + 0x3C8, M2C_FIELD(temp_r0, void **, 0x18));
    }
    return M2C_FIELD(arg0, u16 *, 4);
}

#include "m2c.h"

M2C_UNK func_02001150();                            /* extern */
extern M2C_UNK data_020a847c;

s32 func_0202ca88(void) {
    if (M2C_FIELD(&data_020a847c, s32 *, 8) != 0) {
        M2C_FIELD(M2C_FIELD(&data_020a847c, void **, 0xC), s8 *, 0x480) = 1;
    } else if (M2C_FIELD(&data_020a847c, void **, 0xC) != NULL) {
        func_02001150();
        M2C_FIELD(&data_020a847c, void **, 0xC) = NULL;
    }
    return 1;
}

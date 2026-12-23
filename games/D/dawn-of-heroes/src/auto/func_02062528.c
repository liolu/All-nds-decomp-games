/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0206260c();                            /* extern */
extern M2C_UNK data_020c4318;

s32 func_02062528(void) {
    if (M2C_FIELD(&data_020c4318, void **, 4) == NULL) {
        return 0;
    }
    if (M2C_FIELD(M2C_FIELD(&data_020c4318, void **, 4), s32 *, 0) != 0) {
        M2C_FIELD(M2C_FIELD(&data_020c4318, void **, 4), s16 *, 4) = 3;
        func_0206260c();
        if (M2C_FIELD(M2C_FIELD(&data_020c4318, void **, 4), u8 *, 0xC) != 0) {
            return 1;
        }
        return 0;
    }
    return 0;
}

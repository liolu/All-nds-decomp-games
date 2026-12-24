/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021009f4();                            /* extern */
extern M2C_UNK data_021f209c;

s32 func_02100910(void) {
    if (M2C_FIELD(&data_021f209c, void **, 4) == NULL) {
        return 0;
    }
    if (M2C_FIELD(M2C_FIELD(&data_021f209c, void **, 4), s32 *, 0) != 0) {
        M2C_FIELD(M2C_FIELD(&data_021f209c, void **, 4), s16 *, 4) = 3;
        func_021009f4();
        if (M2C_FIELD(M2C_FIELD(&data_021f209c, void **, 4), u8 *, 0xC) != 0) {
            return 1;
        }
        return 0;
    }
    return 0;
}

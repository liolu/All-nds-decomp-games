#include "m2c.h"

extern M2C_UNK data_0205eae4;
extern M2C_UNK data_0205ebdc;
extern M2C_UNK data_0205ebe4;
extern M2C_UNK data_02067a20;

void func_02001178(s32 arg0) {
    if (M2C_FIELD(&data_02067a20, M2C_UNK(**)(M2C_UNK *, s32), 0x28) != NULL) {
        M2C_FIELD(&data_02067a20, M2C_UNK(**)(M2C_UNK *, s32),
                  0x28)(&data_0205ebdc, *((M2C_UNK *) ((s8 *) &data_0205eae4 + (M2C_FIELD(&data_02067a20, s32 *, 0x18) * 4))));
    }
    M2C_FIELD(&data_02067a20, s32 *, 0x18) = arg0;
    if (M2C_FIELD(&data_02067a20, M2C_UNK(**)(M2C_UNK *, s32), 0x28) == NULL) {
        return;
    }
    M2C_FIELD(&data_02067a20, M2C_UNK(**)(M2C_UNK *, s32), 0x28)(&data_0205ebe4,
                                                                 *((M2C_UNK *) ((s8 *) &data_0205eae4 + (arg0 * 4))));
}

#include "m2c.h"

extern M2C_UNK data_0214ed14;
extern M2C_UNK data_0214f4e0;
extern M2C_UNK data_0214f4e8;
extern M2C_UNK data_0226ed20;

void func_02087eb4(s32 arg0) {
    if (M2C_FIELD(&data_0226ed20, M2C_UNK(**)(M2C_UNK *, s32), 0xC) != NULL) {
        M2C_FIELD(&data_0226ed20, M2C_UNK(**)(M2C_UNK *, s32),
                  0xC)(&data_0214f4e0, *((M2C_UNK *) ((s8 *) &data_0214ed14 + (M2C_FIELD(&data_0226ed20, s32 *, 0x10) * 4))));
    }
    M2C_FIELD(&data_0226ed20, s32 *, 0x10) = arg0;
    if (M2C_FIELD(&data_0226ed20, M2C_UNK(**)(M2C_UNK *, s32), 0xC) == NULL) {
        return;
    }
    M2C_FIELD(&data_0226ed20, M2C_UNK(**)(M2C_UNK *, s32), 0xC)(&data_0214f4e8,
                                                                *((M2C_UNK *) ((s8 *) &data_0214ed14 + (arg0 * 4))));
}

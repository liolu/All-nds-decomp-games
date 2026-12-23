/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_02147bb4;

void func_020dd390(M2C_UNK arg0) {
    M2C_UNK (*temp_r3)(M2C_UNK, s32);

    if (M2C_FIELD(&data_02147bb4, s32 *, 0) != 0) {
        M2C_FIELD(&data_02147bb4, s32 *, 0) = 0;
    }
    temp_r3 = M2C_FIELD(&data_02147bb4, M2C_UNK(**)(M2C_UNK, s32), 4);
    if (temp_r3 != NULL) {
        M2C_FIELD(&data_02147bb4, M2C_UNK(**)(M2C_UNK, s32), 4) = NULL;
        temp_r3(arg0, M2C_FIELD(&data_02147bb4, s32 *, 0xC));
    }
}

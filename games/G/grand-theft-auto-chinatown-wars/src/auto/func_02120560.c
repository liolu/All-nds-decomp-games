/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02120538();                  /* extern */
extern M2C_UNK data_0216f414;
extern M2C_UNK data_0216f430;
extern M2C_UNK data_0216f44c;
extern M2C_UNK data_021f335c;

s32 func_02120560(void) {
    if (M2C_FIELD(&data_021f335c, s32 *, 0x28) == 0) {
        M2C_FIELD(&data_021f335c, s32 *, 0x28) = func_02120538(M2C_FIELD(&data_021f335c, s32 *, 4), &data_0216f414);
    }
    if (M2C_FIELD(&data_021f335c, s32 *, 0x24) == 0) {
        M2C_FIELD(&data_021f335c, s32 *, 0x24) = func_02120538(M2C_FIELD(&data_021f335c, s32 *, 0x18), &data_0216f430);
    }
    if (M2C_FIELD(&data_021f335c, s32 *, 0x20) == 0) {
        M2C_FIELD(&data_021f335c, s32 *, 0x20) = func_02120538(M2C_FIELD(&data_021f335c, s32 *, 0x14), &data_0216f44c);
    }
    if ((M2C_FIELD(&data_021f335c, s32 *, 0x28) == 0) || (M2C_FIELD(&data_021f335c, s32 *, 0x24) == 0) ||
        (M2C_FIELD(&data_021f335c, s32 *, 0x20) == 0)) {
        return 0;
    }
    return 1;
}

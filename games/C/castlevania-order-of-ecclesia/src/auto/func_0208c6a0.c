#include "m2c.h"

extern M2C_UNK data_021527d8;
extern M2C_UNK data_ov039_022bd068;

s32 func_0208c6a0(void) {
    return *((M2C_UNK *) ((s8 *) &data_ov039_022bd068 + (M2C_FIELD(&data_021527d8, u8 *, 4) * 4)));
}

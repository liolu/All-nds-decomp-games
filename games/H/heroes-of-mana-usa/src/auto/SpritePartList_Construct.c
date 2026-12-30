#include "m2c.h"

extern M2C_UNK data_ov004_020cf710;

void SpritePartList_Construct(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_020cf710;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
}

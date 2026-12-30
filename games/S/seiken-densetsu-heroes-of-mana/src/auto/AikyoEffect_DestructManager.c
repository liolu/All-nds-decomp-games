#include "m2c.h"

s32 MSL_OperatorDeleteArray(s32);

void *AikyoEffect_DestructManager(void *self) {
    MSL_OperatorDeleteArray(M2C_FIELD(self, s32 *, 0x648));
    return self;
}

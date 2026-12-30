#include "m2c.h"

s32 MSL_OperatorDeleteArray(s32);

void MSL_SharedPtrArrayDispose(void *sharedPtr) {
    MSL_OperatorDeleteArray(M2C_FIELD(sharedPtr, s32 *, 0xC));
}

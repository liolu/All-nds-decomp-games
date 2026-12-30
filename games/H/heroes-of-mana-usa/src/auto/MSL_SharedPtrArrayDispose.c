#include "m2c.h"

M2C_UNK MSL_OperatorDeleteArray(s32);

void MSL_SharedPtrArrayDispose(void *arg0) {
    MSL_OperatorDeleteArray(M2C_FIELD(arg0, s32 *, 0xC));
}

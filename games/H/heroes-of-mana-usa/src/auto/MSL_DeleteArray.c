#include "m2c.h"

M2C_UNK MSL_OperatorDeleteArray(s32);
M2C_UNK MSL_DestroyArray(void *, s32, M2C_UNK);

void MSL_DeleteArray(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    if (arg0 == NULL) {
        return;
    }
    if (arg3 != 0) {
        MSL_DestroyArray(arg0, M2C_FIELD(arg0, s32 *, -4), arg1);
    }
    MSL_OperatorDeleteArray(arg0 - arg2);
}

#include "m2c.h"

M2C_UNK MSL_OperatorDeleteArray(s32);                         /* extern */

void CmpFile_Release(void *arg0, s32 arg1) {
    if (arg1 == 1) {
        MSL_OperatorDeleteArray(M2C_FIELD(arg0, s32 *, 8));
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

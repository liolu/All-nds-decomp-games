#include "m2c.h"

M2C_UNK MSL_OperatorDeleteArray(s32);                         /* extern */

void *WifiSetupNews_Dtor(void *arg0) {
    MSL_OperatorDeleteArray(M2C_FIELD(arg0, s32 *, 0x18));
    return arg0;
}

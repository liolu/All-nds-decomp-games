#include "m2c.h"

M2C_UNK MSL_OperatorDelete(void *);                      /* extern */
M2C_UNK MSL_OperatorDeleteArray(s32);                         /* extern */

void *WifiSetupSequencer_DeletingDtor(void *arg0) {
    MSL_OperatorDeleteArray(M2C_FIELD(arg0, s32 *, 0x30));
    MSL_OperatorDelete(arg0);
    return arg0;
}

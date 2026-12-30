#include "m2c.h"

M2C_UNK CPS_Resolve(s32);                   /* extern */

void DWCi_Http_Resolve(void *arg0) {
    CPS_Resolve(M2C_FIELD(arg0, s32 *, 0x1124));
}

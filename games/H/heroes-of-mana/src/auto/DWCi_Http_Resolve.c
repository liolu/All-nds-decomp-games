#include "m2c.h"

s32 CPS_Resolve(s32);

void DWCi_Http_Resolve(void *host) {
    CPS_Resolve(M2C_FIELD(host, s32 *, 0x1124));
}

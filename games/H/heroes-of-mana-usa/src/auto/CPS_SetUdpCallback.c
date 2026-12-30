#include "m2c.h"

extern s32 OSi_ThreadInfo;

void CPS_SetUdpCallback(s32 callback) {
    void *soc;

    soc = M2C_FIELD(M2C_FIELD(&OSi_ThreadInfo, void **, 4), void **, 0xA4);
    if (soc != NULL) {
        M2C_FIELD(soc, s32 *, 0x38) = callback;
    }
}

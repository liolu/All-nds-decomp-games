#include "m2c.h"

extern s32 OSi_ThreadInfo;

void CPS_SocUse(void) {
    void *soc;

    soc = M2C_FIELD(M2C_FIELD(&OSi_ThreadInfo, void **, 4), void **, 0xA4);
    if (soc == NULL) {
        return;
    }
    M2C_FIELD(soc, void **, 0)  = (void *) M2C_FIELD(&OSi_ThreadInfo, void **, 4);
    M2C_FIELD(soc, s8 *, 8)     = 0;
    M2C_FIELD(soc, s32 *, 0x44) = 0;
    M2C_FIELD(soc, s32 *, 0x60) = 0;
    M2C_FIELD(soc, s32 *, 0x38) = 0;
}

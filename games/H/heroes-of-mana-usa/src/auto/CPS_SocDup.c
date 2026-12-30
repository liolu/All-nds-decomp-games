#include "m2c.h"

extern s32 OSi_ThreadInfo;

void CPS_SocDup(void *soc) {
    M2C_FIELD(soc, s32 *, 0xA4) = M2C_FIELD(M2C_FIELD(&OSi_ThreadInfo, void **, 4), s32 *, 0xA4);
}

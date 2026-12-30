#include "m2c.h"

extern s32 OSi_ThreadInfo;

void CPS_SocRelease(void) {
    s32 *soc;

    soc = M2C_FIELD(M2C_FIELD(&OSi_ThreadInfo, void **, 4), s32 **, 0xA4);
    if (soc != NULL) {
        *soc = 0;
    }
}

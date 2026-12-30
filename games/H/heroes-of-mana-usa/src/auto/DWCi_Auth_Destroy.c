#include "m2c.h"

s32 DWCi_Http_Destroy();
extern M2C_UNK data_ov123_020dbffc;
extern void *sAuthWork;

void DWCi_Auth_Destroy(void) {
    s32 (*freeFunc)(s32 *, void *, s32);
    u8 *base;
    s32 t;

    if (sAuthWork == NULL) {
        return;
    }
    base     = (u8 *) sAuthWork + 0x1000;
    freeFunc = M2C_FIELD(base, s32(**)(s32 *, void *, s32), 0x210);
    t        = M2C_FIELD(base, s32 *, 0x314);
    if (t != 0) {
        DWCi_Http_Destroy();
    }
    freeFunc(&data_ov123_020dbffc, sAuthWork, 0);
    sAuthWork = NULL;
}

/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupPool_Delete(s32);
s32 DWCi_HEAPlFree_(s32 *);
s32 DWCi_LSTlDelete(s32);
extern s32 sOamManager;

void WifiSetupOam_End(void) {
    s32 i;
    s32 offset;

    i      = 0;
    offset = 0;
    do {
        DWCi_LSTlDelete(M2C_FIELD((sOamManager + offset), s32 *, 0x220));
        WifiSetupPool_Delete(M2C_FIELD((sOamManager + offset), s32 *, 0x224));
        i += 1;
        offset += 0x228;
    } while (i < 2);
    DWCi_HEAPlFree_(&sOamManager);
}

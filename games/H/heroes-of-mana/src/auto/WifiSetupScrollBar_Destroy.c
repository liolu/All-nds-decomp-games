/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupOam_Delete(s32);
s32 DWCi_HEAPlFree_(void **);
s32 WifiSetupTask_Destroy(s32, s32);
extern void *sScrollBar;

void WifiSetupScrollBar_Destroy(void) {
    WifiSetupTask_Destroy(0, M2C_FIELD(sScrollBar, s32 *, 0xC));
    WifiSetupOam_Delete(M2C_FIELD(sScrollBar, s32 *, 0));
    DWCi_HEAPlFree_(&sScrollBar);
}

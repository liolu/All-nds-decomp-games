/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_HEAPlFree_(void **);
s32 DWCi_OBJlDelete(s32);
s32 WifiSetupTask_Destroy(s32, s32);
extern void *sBusyIcon;

void WifiSetupBusyIcon_Destroy(void) {
    WifiSetupTask_Destroy(1, M2C_FIELD(sBusyIcon, s32 *, 0));
    DWCi_OBJlDelete(M2C_FIELD(sBusyIcon, s32 *, 4));
    DWCi_HEAPlFree_(&sBusyIcon);
}

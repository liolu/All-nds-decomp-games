/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_HEAPlFree_(void **);
s32 DWCi_OBJlDelete(s32);
s32 WifiSetupTask_Destroy(s32, s32);
extern void *sSignalIcon;

void WifiSetupSignalIcon_Destroy(void) {
    if (sSignalIcon == NULL) {
        return;
    }
    WifiSetupTask_Destroy(0, M2C_FIELD(sSignalIcon, s32 *, 4));
    DWCi_OBJlDelete(M2C_FIELD(sSignalIcon, s32 *, 0));
    DWCi_HEAPlFree_(&sSignalIcon);
}

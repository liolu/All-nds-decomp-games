/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_HEAPlFree_(s32 **);
s32 WifiSetupTask_Destroy(s32, s32);
extern s32 *sScreenMap;

void WifiSetupScreenMap_Free(void) {
    WifiSetupTask_Destroy(1, *sScreenMap);
    DWCi_HEAPlFree_(&sScreenMap);
}

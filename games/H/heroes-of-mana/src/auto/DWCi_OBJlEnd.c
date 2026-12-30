/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_HEAPlFree_(void **);
s32 WifiSetupTask_Destroy(s32, s32);
extern void *sOamMirror;

void DWCi_OBJlEnd(void) {
    WifiSetupTask_Destroy(1, M2C_FIELD(sOamMirror, s32 *, 0x808));
    DWCi_HEAPlFree_(&sOamMirror);
}

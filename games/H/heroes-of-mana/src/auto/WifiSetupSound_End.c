/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_HEAPlFree_(void **);
s32 DWCi_TSKlDelete(s32, s32);
extern void *sSound;

void WifiSetupSound_End(void) {
    DWCi_TSKlDelete(0, M2C_FIELD(sSound, s32 *, 0x98));
    DWCi_HEAPlFree_(&sSound);
}

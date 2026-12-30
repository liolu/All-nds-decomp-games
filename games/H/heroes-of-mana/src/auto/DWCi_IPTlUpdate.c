/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_IPTl_ReadTouch();
s32 DWCi_IPTl_ReadKey();

void DWCi_IPTlUpdate(void) {
    DWCi_IPTl_ReadKey();
    DWCi_IPTl_ReadTouch();
}

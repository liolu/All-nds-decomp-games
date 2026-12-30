/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_TSKlDo(s32);
extern s32 SDK_AUTOLOAD_DTCM_START;

void DWCi_ITRl_IntrVBlank(void) {
    DWCi_TSKlDo(1);
    M2C_FIELD(&SDK_AUTOLOAD_DTCM_START, s32 *, 0x3FF8) |= 1;
}

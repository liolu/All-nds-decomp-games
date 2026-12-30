/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK DWCi_TSKlDo(M2C_UNK);               /* extern */
extern M2C_UNK SDK_AUTOLOAD_DTCM_START;

void DWCi_ITRl_IntrVBlank(void) {
    DWCi_TSKlDo(1);
    M2C_FIELD(&SDK_AUTOLOAD_DTCM_START, s32 *, 0x3FF8) = (s32) (M2C_FIELD(&SDK_AUTOLOAD_DTCM_START, s32 *, 0x3FF8) | 1);
}

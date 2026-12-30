/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s8 DWCi_AC_GetApTypeFromIndex();

void DWCi_AC_SetConnectedApInfo(void) {
    sAcParam->apType_s8 = DWCi_AC_GetApTypeFromIndex();
}

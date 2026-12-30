/* compiler: 1.2/sp3 */
#include "m2c.h"

void *DWCi_GetMatchWork();                        /* extern */
M2C_UNK DWCi_HandleSBError(M2C_UNK);               /* extern */
M2C_UNK DWCi_HandleGPError_Match(M2C_UNK);               /* extern */

void DWCi_HandleMatchCommandError(M2C_UNK arg0) {
    if (M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0x15) == 0) {
        DWCi_HandleSBError(arg0);
        return;
    }
    DWCi_HandleGPError_Match(arg0);
}

/* compiler: 1.2/sp3 */
#include "m2c.h"

void *DWCi_GetMatchWork();
s32 DWCi_HandleSBError(s32);
s32 DWCi_HandleGPError_Match(s32);

void DWCi_HandleMatchCommandError(s32 error) {
    if (M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0x15) == 0) {
        DWCi_HandleSBError(error);
        return;
    }
    DWCi_HandleGPError_Match(error);
}

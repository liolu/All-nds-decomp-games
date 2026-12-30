/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 gt2GetOutgoingBufferFreeSpace();                          /* extern */
M2C_UNK DWCi_GetGT2Connection();                      /* extern */

s32 DWCi_GetSendBufferFreeSpace(void) {
    s32 var_r0;

    DWCi_GetGT2Connection();
    var_r0 = gt2GetOutgoingBufferFreeSpace() + 0xFFFFFDF9;
    if (var_r0 <= 0) {
        var_r0 = 0;
    }
    return var_r0;
}

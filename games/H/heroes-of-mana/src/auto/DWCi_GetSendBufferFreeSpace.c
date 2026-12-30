/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 gt2GetOutgoingBufferFreeSpace();
s32 DWCi_GetGT2Connection();

s32 DWCi_GetSendBufferFreeSpace(void) {
    s32 freeSpace;

    DWCi_GetGT2Connection();
    freeSpace = gt2GetOutgoingBufferFreeSpace() + 0xFFFFFDF9;
    if (freeSpace <= 0) {
        freeSpace = 0;
    }
    return freeSpace;
}

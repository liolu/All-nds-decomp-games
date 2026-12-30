/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 sTransferWork;

s32 WifiSetupTransfer_GetChildUser(void) {
    return sTransferWork + 0x1E280;
}

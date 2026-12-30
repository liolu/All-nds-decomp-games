/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 DWCi_Http_SslCheckCallback(s32 verifyResult) {
    s32 result;

    result = verifyResult;
    if (result & 0x8000) {
        result &= ~0x8000;
    }
    return result;
}

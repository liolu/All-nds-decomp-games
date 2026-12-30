/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 valid_IP(s32 srcIp, s32 dstIp) {
    if ((srcIp != 0) && (srcIp != -1) && (dstIp != 0) && (dstIp != -1)) {
        return 1;
    }
    return 0;
}

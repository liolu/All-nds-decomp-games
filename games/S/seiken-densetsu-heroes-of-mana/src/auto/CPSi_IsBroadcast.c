/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 CPSi_IsOnLink();
extern s32 sNetMask;

s32 CPSi_IsBroadcast(s32 ipAddr) {
    s32 hostMask;
    s32 result;

    result = 0;
    if (CPSi_IsOnLink() != 0) {
        hostMask = ~sNetMask;
        if (hostMask == (hostMask & ipAddr)) {
            result = 1;
        }
    }
    return result;
}

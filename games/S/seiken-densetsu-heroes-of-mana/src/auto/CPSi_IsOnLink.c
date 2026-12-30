/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 sNetMask;
extern s32 sMyIp;

s32 CPSi_IsOnLink(s32 ipAddr) {
    s32 result;

    result = 1;
    if ((ipAddr != -1) && (ipAddr != 0x7F000001) && ((ipAddr & sNetMask) != (sMyIp & sNetMask))) {
        result = 0;
    }
    return result;
}

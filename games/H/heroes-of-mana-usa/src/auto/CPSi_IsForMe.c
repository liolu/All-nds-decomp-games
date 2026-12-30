/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 is_multicast(s32);
s32 CPSi_IsBroadcast(s32);
extern s32 sMyIp;

s32 CPSi_IsForMe(s32 ipAddr) {
    s32 isMine;
    s32 isLoopback;
    s32 result;
    s32 isBroadcast;

    result      = 1;
    isBroadcast = 1;
    isLoopback  = 1;
    isMine      = 1;
    if ((sMyIp != 0) && (ipAddr != sMyIp)) {
        isMine = 0;
    }
    if ((isMine == 0) && (ipAddr != 0x7F000001)) {
        isLoopback = 0;
    }
    if ((isLoopback == 0) && (CPSi_IsBroadcast(ipAddr) == 0)) {
        isBroadcast = 0;
    }
    if ((isBroadcast == 0) && (is_multicast(ipAddr) == 0)) {
        result = 0;
    }
    return result;
}

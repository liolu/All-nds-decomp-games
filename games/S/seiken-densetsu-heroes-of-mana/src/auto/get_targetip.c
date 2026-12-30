/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 CPSi_IsOnLink();
extern s32 sGatewayIp;

s32 get_targetip(s32 ipAddress) {
    s32 target;

    target = ipAddress;
    if (CPSi_IsOnLink() == 0) {
        target = sGatewayIp;
    }
    return target;
}

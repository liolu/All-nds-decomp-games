/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 GSISocketSelect(s32, s32 *, s32, s32);

s32 CanReceiveOnSocket(s32 sock) {
    s32 readFlag;

    readFlag = 0;
    if (GSISocketSelect(sock, &readFlag, 0, 0) == 1) {
        return readFlag;
    }
    return 0;
}

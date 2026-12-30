/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 SOC_Fcntl(s32, s32, s32);

s32 SetSockBlocking(s32 sock, s32 isBlocking) {
    s32 fileFlags;
    s32 newFlags;

    fileFlags = SOC_Fcntl(sock, 3, 0);
    if (isBlocking != 0) {
        newFlags = fileFlags & ~4;
    } else {
        newFlags = fileFlags | 4;
    }
    if (SOC_Fcntl(sock, 4, newFlags) == 0) {
        return 1;
    }
    return 0;
}

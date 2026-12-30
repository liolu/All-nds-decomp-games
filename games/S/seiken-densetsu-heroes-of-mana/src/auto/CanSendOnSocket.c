/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 GSISocketSelect(s32, s32, s32 *, s32);

s32 CanSendOnSocket(s32 sock) {
    s32 writeFlag;

    writeFlag = 0;
    if (GSISocketSelect(sock, 0, &writeFlag, 0) == 1) {
        return writeFlag;
    }
    return 0;
}

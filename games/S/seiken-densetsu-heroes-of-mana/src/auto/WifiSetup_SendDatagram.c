/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 SOC_SendTo(void *a, s32 b, s32 c, s32 d, s32 e);

s32 WifiSetup_SendDatagram(void *socket, s32 address, s32 unused, s32 data, s32 length) {
    s32 result;

    result = SOC_SendTo(socket, data, length, 0, address);
    if (result < 0) {
        result = -4;
    }
    return result;
}

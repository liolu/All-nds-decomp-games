/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 SOC_GetSockName(s32);
void CheckRcode(s32, s32);

void getsockname(s32 socket, u8 *address, u32 *addressLength) {
    u32 length;
    s32 result;

    length         = *addressLength;
    *address       = (u8) length;
    result         = SOC_GetSockName(socket);
    *addressLength = *address;
    CheckRcode(result, -1);
}

/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 SOC_RecvFrom(void *, void *, void *, void *, u8 *);
s32 CheckRcode(s32, s32);

void recvfrom(void *socket, void *buffer, void *length, void *flags, u8 *address, s32 *addressLength) {
    s32 result;
    *address       = (u8) *addressLength;
    result         = SOC_RecvFrom(socket, buffer, length, flags, address);
    *addressLength = *address;
    CheckRcode(result, -1);
}

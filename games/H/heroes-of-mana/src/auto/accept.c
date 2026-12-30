/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 SOC_Accept(void *);
void CheckRcode(s32, s32);

void accept(void *socket, u8 *address, s32 *addressLength) {
    s32 result;

    *address       = (u8) *addressLength;
    result         = SOC_Accept(socket);
    *addressLength = *address;
    CheckRcode(result, -1);
}

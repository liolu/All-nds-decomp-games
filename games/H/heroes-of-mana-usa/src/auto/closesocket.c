/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 SOC_Close();
s32 CheckRcode(s32, s32);

void closesocket(void) {
    CheckRcode(SOC_Close(), -1);
}

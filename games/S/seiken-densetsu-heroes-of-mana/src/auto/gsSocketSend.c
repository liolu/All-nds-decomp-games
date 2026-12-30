/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 SOC_Send();
s32 CheckRcode(s32, s32);

void gsSocketSend(void) {
    CheckRcode(SOC_Send(), -1);
}

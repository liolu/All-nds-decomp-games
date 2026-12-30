/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 SOC_Shutdown();
s32 CheckRcode(s32, s32);

void gsSocketShutdown(void) {
    CheckRcode(SOC_Shutdown(), -1);
}

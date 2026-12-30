/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 SOC_Listen();
s32 CheckRcode(s32, s32);

void listen(void) {
    CheckRcode(SOC_Listen(), -1);
}

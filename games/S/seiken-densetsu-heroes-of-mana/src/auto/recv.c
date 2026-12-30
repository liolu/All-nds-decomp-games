/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 SOC_Recv();
s32 CheckRcode(s32, s32);

void recv(void) {
    CheckRcode(SOC_Recv(), -1);
}

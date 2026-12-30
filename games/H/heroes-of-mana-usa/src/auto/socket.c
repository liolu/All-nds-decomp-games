/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 SOC_Socket();
s32 CheckRcode(s32, s32);

void socket(void) {
    CheckRcode(SOC_Socket(), -1);
}

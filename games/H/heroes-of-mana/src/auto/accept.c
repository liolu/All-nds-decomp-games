/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 SOC_Accept(void *);
void CheckRcode(s32, s32);

void accept(void *arg0, u8 *arg1, s32 *arg2) {
    s32 r;

    *arg1 = (u8) *arg2;
    r     = SOC_Accept(arg0);
    *arg2 = (s32) *arg1;
    CheckRcode(r, -1);
}

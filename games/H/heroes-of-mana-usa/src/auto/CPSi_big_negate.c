/* compiler: 1.2/sp2p3 */
#include "m2c.h"
void CPSi_big_add_small(u16 *, u16 *, u32, s32);

void CPSi_big_negate(u16 *num, s32 numDigits) {
    s32 i;
    for (i = 0; i < numDigits; i++) {
        num[i] = ~num[i];
    }
    CPSi_big_add_small(num, num, 1, numDigits);
}

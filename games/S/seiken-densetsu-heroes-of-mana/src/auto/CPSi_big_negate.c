/* compiler: 1.2/sp2p3 */
#include "m2c.h"
void CPSi_big_add_small(u16 *, u16 *, u32, s32);

void CPSi_big_negate(u16 *arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < arg1; i++) {
        arg0[i] = ~arg0[i];
    }
    CPSi_big_add_small(arg0, arg0, 1, arg1);
}

/* compiler: 2.0/sp1p5 */
/* needs the merged symbol */
#include "m2c.h"
void func_0214b0c8(u8 *s, s32 n) {
    u8 *base = s + 5;
    u8 *p    = base + n - 1;
    while (1) {
        if (*p < 9) {
            (*p)++;
            break;
        }
        if (p == base) {
            *p = 1;
            ((s16 *) s)[1]++;
            break;
        }
        *p-- = 0;
    }
}

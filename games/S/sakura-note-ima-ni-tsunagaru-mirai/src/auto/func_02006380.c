/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02006380(u8 *arg0, s32 arg1) {
    u8 *base = arg0 + 5;
    u8 *p = base + arg1 - 1;

    while (1) {
        if (*p < 9) {
            (*p)++;
            return;
        }
        if (p == base) {
            *p = 1;
            (*(s16 *) (arg0 + 2))++;
            return;
        }
        *p-- = 0;
    }
}

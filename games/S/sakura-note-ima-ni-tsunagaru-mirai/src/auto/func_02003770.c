/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void *func_02003770(void *arg0, void *arg1, u32 arg2) {
    s8 *dst = arg0;
    s8 *src = arg1;

    if (arg2 == 0) {
        return arg0;
    }
    do {
        *dst++ = *src++;
    } while (--arg2 != 0);
    return arg0;
}

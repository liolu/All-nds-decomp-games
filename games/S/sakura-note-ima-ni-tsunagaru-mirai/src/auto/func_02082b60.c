/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_02082b60(void *arg0) {
    s32 i;
    s32 *p;

    p = (s32 *) arg0;
    for (i = 0; i < 3; i++) {
        p[i] = 0;
    }
    p[3] = 0;
}

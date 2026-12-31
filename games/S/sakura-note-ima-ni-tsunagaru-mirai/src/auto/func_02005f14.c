/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s8 *func_02005f14(s8 *arg0, s32 arg1) {
    s8 *p = arg0;
    s32 ch;
    s32 c = (s8) arg1;

    ch = *p;
    p++;
    if (ch != 0) {
        do {
            if (ch == c) {
                return p - 1;
            }
            ch = *p;
            p++;
        } while (ch != 0);
    }
    if (c != 0) {
        return NULL;
    }
    return p - 1;
}

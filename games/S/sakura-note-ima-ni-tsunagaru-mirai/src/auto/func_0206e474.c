/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void *func_0206e474(void *arg0, s32 arg1) {
    s32 i;
    s32 n;

    i = 0;
    n = *(s32 *) ((u8 *) arg0 + 0xDC0);
    if (n > 0) {
        do {
            void *p = *(void **) ((u8 *) arg0 + i * 4 + 0xC24);
            if (arg1 == *(s32 *) ((u8 *) p + 0x388)) {
                return p;
            }
            i++;
        } while (i < n);
    }
    return NULL;
}

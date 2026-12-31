/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void *func_0206e088(u8 *arg0, s32 arg1) {
    s32 i;
    s32 n = *(s32 *) (arg0 + 0xC08);

    for (i = 0; i < n; i++) {
        void *e = ((void **) arg0)[i];
        if (arg1 == *(s32 *) ((u8 *) e + 0x388)) {
            return e;
        }
    }
    return NULL;
}

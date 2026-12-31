/* compiler: 2.0/sp1p5 */
#include "m2c.h"

static inline void DelObj(void *p) {
    if (p != NULL) {
        (*(void (**)(void *))(*(s32 *) p + 4))(p);
    }
}

void *_ZN12Cls_0202a894D1Ev(void *arg0) {
    s32 i;

    for (i = 0; i < 0x18; i++) {
        if (((void **) ((u8 *) arg0 + 0x7C))[i] != NULL) {
            DelObj(((void **) ((u8 *) arg0 + 0x7C))[i]);
            ((void **) ((u8 *) arg0 + 0x7C))[i] = NULL;
        }
    }
    if (M2C_FIELD(arg0, void **, 0x44) != NULL) {
        DelObj(M2C_FIELD(arg0, void **, 0x44));
        M2C_FIELD(arg0, void **, 0x44) = NULL;
    }
    return arg0;
}

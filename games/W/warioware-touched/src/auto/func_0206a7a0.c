/* compiler: 1.2/base */
#include "m2c.h"

extern void **data_0226a960;

void func_0206a7a0(void) {
    if (M2C_FIELD(*data_0226a960, s32 *, 0x14) == 0) {
        *(s32 *) 0x04000440 = 0;
        *(s32 *) 0x04000448 = 1;
        *(s32 *) 0x04000440 = 1;
    }
    data_0226a960 = NULL;
}

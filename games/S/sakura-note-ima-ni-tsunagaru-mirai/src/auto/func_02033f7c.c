/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern s32 data_021b1be4;

void *func_02033f7c(void) {
    s32 i;
    s32 off;
    s32 *p = &data_021b1be4;
    for (i = 0; i < 2; i++, p = (s32 *) ((u8 *) p + 0x14)) {
        if (*p == -1) {
            off = i * 0x14;
            *(s32 *) ((u8 *) &data_021b1be4 + off) = i;
            return (u8 *) &data_021b1be4 + off;
        }
    }
    return NULL;
}
